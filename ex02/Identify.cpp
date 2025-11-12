#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>
#include <exception>

Base* generate(void) {
    int r = rand() % 3;
    if(r == 0)
        return new A;
    else if (r == 1)
        return new B;
    else
        return new C;
}

void identify (Base* p)
{
    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
    else 
        std::cout << "Unknown type" << std::endl;
}

void identify(Base& p)
{
    try {
        (void) dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
        return; 
    } catch (std::exception& e) {}

    try {
        (void) dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
        return; 
    } catch (std::exception& e) {}

    try {
        (void) dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
        return; 
    } catch (std::exception& e) {}
}

int waitSystem()
{
    int choice;

    std::cout << "Hi 👋🏼. Please choose a mode." << std::endl;
    std::cout << "1. Single test mode" << std::endl;
    std::cout << "2. Multiple loop mode" << std::endl;
    
    while (1)
    {    
        if (std::cin >> choice) 
        {
            if (choice == 1 || choice == 2)
                return choice;
            else
                std::cout << "please choose either 1. default mode or 2. test mode." << std::endl;
        }
        else
        {
            std::cout << "Invalid input. Please enter a number." << std::endl;
            std::cin.clear(); // Clear the error state of cin
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
        }
    }
    return choice -1;

}

int main () {

    
    int Single = 1;
    int Multiple = 2;
    srand(static_cast <unsigned int>(time(0)));
    int MODE = waitSystem();
    

    if (MODE == Single)
    {
        Base* instance = generate();

        std::cout << "Identify using pointer: ";
        identify(instance);

        std::cout << "Identify using reference: ";
        identify(*instance);

        delete instance;
    }
    else if (MODE == Multiple)
    {
        for (int i = 0; i < 10; ++i)
        {
            std::cout << "TEST #" << i + 1 << std::endl;
            Base* instance = generate();

            std::cout << "Identify using pointer: " << i + 1 << std::endl;
            identify(instance);
            std::cout << "Identify using reference: " << i + 1 << std::endl;
            identify(*instance);

            delete instance;
            std::cout << std::endl;
        }
        return 0;
    } 



    return 0;
}
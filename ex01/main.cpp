#include "Serializer.hpp"
#include "Data.hpp"
#include <iostream>
#include <sstream>
#include <string>
#include <limits>


#define DEFAULT_MODE 2
#define TEST_MODE 1

int waitSystem()
{
    int choice;

    std::cout << "Hi 👋🏼. Please choose a mode." << std::endl;
    std::cout << "1. multi test mode" << std::endl;
    std::cout << "2. test mode" << std::endl;
    
    while (1)
    {    
        if (std::cin >> choice) 
        {
            if (choice == 1 || choice == 2)
                return choice;
            else
                std::cout << "please choose either 1. multi mode or 2. test mode." << std::endl;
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


void testSerialization(Data* data, const std::string &testName)
{
    std::cout << GREEN <<"🚀 --->  Test: \"" << testName << "\"--- 🚀" << RESET <<std::endl;
    
    uintptr_t raw = Serializer::serialize(data);
    std::cout << "Serialized value: " << raw << std::endl;

    Data* deserialize = Serializer::deserialize(raw);
    std::cout << "Deserialized pointer: " << deserialize << std::endl;

    if (deserialize == data)
        std::cout << "Test Passed: Pointer correctly restored." << std::endl;
    else
        std::cout << "Test Failed: Pointer not correctly restored." << std::endl;
    if(deserialize)
        std::cout << "Data value: " << deserialize->value << std::endl;
    std::cout << std::endl;
}

int main ()
{
    int userMode = waitSystem();
    if (userMode == DEFAULT_MODE)
    {
        Data data(42);
    
        uintptr_t raw = Serializer::serialize(&data);
        std::cout << "Serialized: " << raw << std::endl;
    
        Data* newData = Serializer::deserialize(raw);
        
        if(newData == &data)
            std::cout << "Deserialization successful! Value: " << newData->value << std::endl;
        else
            std::cout << "Deserialization failed." << std::endl;
    }
    else
    {
        Data data1(42);
        testSerialization(&data1, "Test 1: Single Data Object");

        Data data2(123);
        testSerialization(&data2, "Test 2: Different Data Object");

        Data dataArray[3] = {Data(10), Data(20), Data(30)};
        for(int i = 0; i < 3; i++)
        {
            std::ostringstream oss;
            oss << "Test 3: Data Array Index " << i;
            testSerialization(&dataArray[i], oss.str());
        }
        //work on test 4
        Data *nullData = NULL;

        std::cout << "Test 4: Null Data Pointer" << std::endl;
        uintptr_t rawNull = Serializer::serialize(nullData);

        Data* deserializeNUll = Serializer::deserialize(rawNull);

        if (deserializeNUll == NULL)
            std::cout << "Test Passed: Null pointer correctly handled." << std::endl;
        else
            std::cout << "Test Failed: Null pointer not correctly handled." << std::endl;
        std::cout << std::endl;
    }
    return 0;
}
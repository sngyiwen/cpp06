#include "ScalarConverter.hpp"
#define USERMODE 1
#define TESTMODE 0

void runtest(const std::string &input)
{
    std::cout << GREEN << "\n🚀 --->  Test: \"" << input << "\"--- 🚀" << RESET  <<std::endl;
    ScalarConverter::convert(input);
    std::cout << "---------------------" << std::endl;
}

int main (int argc, char** argv)
{
    int executeMode = USERMODE;

    if (executeMode == USERMODE)
    {
        if (argc != 2)
        {
            std::cerr << RED << "Error: Please run as follow\n ./convert <scalar value>"<< RESET << std::endl;
            return 1;
        }

        ScalarConverter::convert(argv[1]);
        return 0;
    }
    //uncomment to prove ScalarConverter is instantiable
    
    // else if(executeMode == INSTATIATIONTEST)
    // {
    //     ScalarConverter test;
    //     return 1;
    // }
    
    else
    {

        //PDF test cases
        runtest("0");
        runtest("0.0");
        runtest("42");
        runtest("-42");
        runtest("4.2");

        runtest("nan");
        runtest("42.0f");
        runtest("4.2f");
        runtest("-4.2f");
        runtest("0.0f");
        runtest("NAN");

        //special floating-point values
        runtest("+inf");
        runtest("-inf");

        //Scientifc notation (exponential form)
        runtest("1e3");
        runtest("-1e-2");

        //positive and negative integer. Valid numbers. Decimals.
        runtest("1e3");
        runtest("-1e-2");

        //extreme values
        runtest("2147483648");
        runtest("-2147483648");
        runtest("3.40282347e+38");
        runtest("340282346638528859811704183484516925440.000000f");

        //char input cases
        runtest("a");
        runtest("A");

        //invalid input cases
       runtest("hello world");
       runtest("123ABC");
       runtest("!@#$%^");

        //detect and reject hexadecimal, octal and binary
       runtest("0x10");
       runtest ("0b1010");
       runtest("012");
    }
}
#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP

#include <string>
#include <iostream>

#define GREEN "\033[32m"
#define RED "\033[31m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define RESET "\033[0m"


class ScalarConverter
{
    public:
        static void convert(const std::string &input);
    private:
    /* --- OCF is in private to prevent instatiation*/
        ScalarConverter(); // default constructor
        ScalarConverter(const ScalarConverter &other); //copy constructor
        ScalarConverter &operator=(const ScalarConverter &other); //copy operator assignment
        ~ScalarConverter(); //destrctor
};

#endif
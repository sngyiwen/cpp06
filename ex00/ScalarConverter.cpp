#include "ScalarConverter.hpp"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <cmath>
#include <limits>
#include <cstdlib>
#include <cctype>

/*--- private OCF to prevent instantiation---*/
ScalarConverter::ScalarConverter (){}
ScalarConverter::ScalarConverter (const ScalarConverter &other)
{
    (void) other;
}
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other) //copy operator assignment
{
    (void)other;
    return *this;
}
ScalarConverter::~ScalarConverter (){}


void ScalarConverter::convert(const std::string &input)
{
    char c;
    int i;
    float f;
    double d;

    if(input.length() == 1 && std::isprint(input[0]) && !std::isdigit(input[0]))
    {
        c = input[0];
        i = static_cast<int> (c);
        f = static_cast<float>(i);
        d = static_cast<double>(i);

        std::cout << "\nchar: '" << c << "'" << std::endl;
        std::cout << "int: "<< i << std::endl;
        std::cout << "float: " << f << "f" <<std::endl;
        std::cout << "double: "<< d <<std::endl;

        return;
    }

    if(input.find("0x") == 0 || input.find("0X") == 0 || input.find("0b") == 0 || input.find("0B") == 0 || 
        (input.length() > 1 && input[0] == '0' && std::isdigit(input[1])))
        {
            std::cout << "char: impossible" << std::endl;
            std::cout << "int: impossible" << std::endl;
            std::cout << "float: impossible" << std::endl;
            std::cout << "double: impossible" << std::endl;
            return;
        }

    if (input == "nan" || input == "nanf")
        d = std::numeric_limits<double>::quiet_NaN();
    else if (input == "+inf" || input == "inf" || input == "+inff" || input == "inff")
        d = std::numeric_limits<double>::infinity();
    else if (input == "-inf" || input == "-inff")
        d = -std::numeric_limits<double>::infinity();
    else
    {
        try {
            // size_t pos;
            std::string trimmed;
            if (input[input.length() -1] == 'f' && input.length() > 1)
            {
                trimmed = input.substr(0, input.length() -1 );
                //d = std::stof(input.substr(0, input.length() - 1), &pos);
            }
            else
            {
                trimmed = input;
                //d = std::stod(input, &pos);
            }
            // if(pos != input.length() && input[input.length() - 1] != 'f')
            //     throw std::invalid_argument("Invalid characters in input");
            std::stringstream ss(trimmed);
            if (!(ss >> d))
                throw std::runtime_error("Conversion failed");
            char leftover;
            if(ss >> leftover && input[input.length() - 1])
                throw std::runtime_error("Conversion failed");
        } catch (std::exception &e){
            std::cout << "char: impossible" << std::endl;
            std::cout << "int: impossible" << std::endl;
            std::cout << "float: impossible" << std::endl;
            std::cout << "double: impossible" << std::endl;
            return;
        }
    }

    f = static_cast<float> (d);
    i = static_cast<int> (d);
    c = static_cast<char> (i);

    if(std::isnan(d) || std::isinf(d) || i > 255)
        std::cout << "\nchar: impossible"<< std::endl;
    else if (!std::isprint(c))
        std::cout << "\nchar: Non displayable" << std::endl;
    else
        std::cout << "\nchar: '" << c << "'" << std::endl;

    if(std::isnan(d) ||std::isinf(d) || d > std::numeric_limits<int>::max() || d < std::numeric_limits<int>::min())
        std::cout << "int: impossible" << std::endl;
    else
        std::cout << "int: "<< i << std::endl;


if (d > std::numeric_limits<float>::max() || d < -std::numeric_limits<float>::max()) 
    std::cout << "float: impossible" << std::endl;
else if(input.length() >= 10 && f != d)
    std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f (converted with slight precision error as input is not a multiple of 256.)"<< std::endl;
else
    std::cout << "float: " << std::fixed << std::setprecision(1) << f << "f" << std::endl;

std::cout << "double: " << d << std::endl;
}

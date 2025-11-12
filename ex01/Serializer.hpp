#ifndef SERIALIZER_HPP
#define SERIALIZER_HPP
#include <stdint.h>

#include "Data.hpp"

#define GREEN "\033[32m"
#define RED "\033[31m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define RESET "\033[0m"

class Serializer
{
    private: 
        Serializer(); //default
        Serializer(const Serializer &other);//copy constructor
        Serializer &operator=(const Serializer &other);//copy asignment operator
        ~Serializer();
    public:
        static  uintptr_t   serialize(Data* ptr);
        static  Data*       deserialize(uintptr_t raw);
};
#endif
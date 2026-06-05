#include "ScalarConverter.hpp"
#include <iostream>

v_types detectType(std::string str);

int main(int ac, char **av)
{
    std::cout << detectType("-inf") << std::endl;
    std::cout << detectType("-7") << std::endl;
    std::cout << detectType("42.2") << std::endl;
    std::cout << detectType("42a") << std::endl;
}
#include "ScalarConverter.hpp"
#include <iostream>

bool isInt(std::string str)
{
    size_t i = 0;

    if(str[i] == '+' || str[i] == '-')
        i++;
    if(i == str.length())
        return false;
    while(i < str.length())
    {
        if(!std::isdigit(str[i]))
            return false;
        i++;
    }
    return true;
}

bool isSpecial(std::string str)
{
    return (str == "-inff" || str == "+inff" || str == "nanf" || str == "-inf" || str == "+inf" || str == "nan");
}

bool isFloat(std::string str)
{
    size_t i = 0;
    bool dotFound = false;

    if(str.empty())
        return false;

    if(str[i] == '+' || str[i] == '-')
        i++;

    while(i < str.length() - 1)
    {
        if(str[i] == '.')
        {
            if(dotFound)
                return false;
            dotFound = true;
        }
        else if(!std::isdigit(str[i]))
            return false;
        i++;
    }
    return (dotFound && str[str.length() - 1] == 'f');
}

bool isDouble(std::string str)
{
    size_t i = 0;
    bool dotFound = false;

    if (str.empty())
        return false;

    if (str[0] == '+' || str[0] == '-')
        i++;

    while (i < str.length())
    {
        if (str[i] == '.')
        {
            if (dotFound)
                return false;
            dotFound = true;
        }
        else if (!std::isdigit(str[i]))
            return false;

        i++;
    }

    return dotFound;
}
v_types detectType(std::string str)
{
    if(isInt(str))
        return INT;
    if(str.length() == 1 && !std::isdigit(str[0]))
        return CHAR;
    if(isSpecial(str))
        return SPECIAL;
    if(isFloat(str))
        return FLOAT;
    if(isDouble(str))
        return DOUBLE;
    
    return INVALID;
}
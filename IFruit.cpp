#include "IFruit.hpp"
#include <ios>
#include <iostream>
#include <iomanip>

std::ostream& operator<<(std::ostream& stream, const IFruit& fruit)
{
    return stream << "{ \"name\": \"" << fruit.getName() << "\", \"vitamins\": " << fruit.getVitamins() <<", \"peeled\": " << std::boolalpha << fruit.isPeeled() << std::noboolalpha << " }";
}

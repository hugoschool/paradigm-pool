#include "IFruit.hpp"
#include <iostream>

std::ostream& operator<<(std::ostream& stream, const IFruit& fruit)
{
    return stream << "{ \"name\": \"" << fruit.getName() << "\", \"vitamins\": " << fruit.getVitamins() <<", \"peeled\": " << (fruit.isPeeled() ? "true" : "false") << " }";
}

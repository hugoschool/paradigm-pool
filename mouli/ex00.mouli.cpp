#include <iostream>
#include "../Peasant.hpp"

int main(void)
{
    Peasant peasant("Nau", 21);

    peasant.attack();
    peasant.attack();
    peasant.attack();
    peasant.special();
    peasant.rest();
    peasant.rest();
    peasant.rest();
    peasant.rest();
    peasant.rest();
    peasant.attack();
    peasant.damage(21);
    peasant.damage(42);
    peasant.damage(84);
    peasant.attack();
    peasant.special();
    peasant.rest();
    return 0;
}

#include "Weapon.hpp"

std::string Weapon::getType()
{
    return(type);
}

void Weapon::setType(std::string s_type)
{
    type = s_type;
}

Weapon::Weapon(std::string n_type) : type(n_type)
{  
}
Weapon::Weapon()
{  
}

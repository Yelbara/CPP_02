#include "HumanA.hpp"
#include "Weapon.hpp"

HumanA::HumanA(std::string name_a, Weapon  &Weapon_ref)
{
    name = name_a;
    Weapon_ptr =  &Weapon_ref;
}

void HumanA::attack()
{
    std::cout << name << " attacks with their " << Weapon_ptr->getType() << std::endl;
}
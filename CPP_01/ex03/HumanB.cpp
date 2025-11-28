#include "HumanB.hpp"
#include "Weapon.hpp"

HumanB::HumanB(std::string name_B)
{
    name = name_B;
    Weapon_ptr = NULL;
}

void HumanB::setWeapon(Weapon &Weapon_ref)
{
    Weapon_ptr = &Weapon_ref;
}
void HumanB::attack()
{
    if (!Weapon_ptr)
    {
        std::cout << name << " has no weapon!" << std::endl;
        return;
    }
    std::cout << name << " attacks with their " << Weapon_ptr->getType() << std::endl;
}
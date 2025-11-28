#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <iostream>
#include "Weapon.hpp"
class HumanA
{
    private:
        std::string name;
        Weapon* Weapon_ptr;
    public:
        HumanA(std::string name, Weapon& Weapon_ref); // COMPILER SEE :> HumanA(std::string, Weapon&); 
        void attack();
};

#endif
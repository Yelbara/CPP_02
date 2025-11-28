#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>

class Weapon
{
    private:
        std::string type;
    public:
    std::string getType();
    void        setType(std::string s_type);
    Weapon(std::string n_type);
    Weapon();
};

#endif
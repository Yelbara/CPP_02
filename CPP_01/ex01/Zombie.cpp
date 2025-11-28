#include "Zombie.hpp"
void Zombie::setName(std::string new_name)
{
    name = new_name;
}

void Zombie::announce()
{
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::Zombie(std::string zombieName) : name(zombieName)
{
}
Zombie::Zombie()
{
}

Zombie::~Zombie()
{
    std::cout << "Zombie " << name << " destroyed!" << std::endl;
}
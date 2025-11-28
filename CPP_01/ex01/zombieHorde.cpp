#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name )
{
    Zombie *arr_zombie = new Zombie[N];
    for(int i = 0; i < N; i++)
        arr_zombie[i].setName(name);
    return (arr_zombie);
}

#include "Zombie.hpp"

int main()
{
    int N;

    N = 5;
    Zombie* arr_zombie = zombieHorde(N, "nigen");
    for(int i = 0; i < N; i++)
        arr_zombie[i].announce();
    delete[] arr_zombie;
    return 0;
}
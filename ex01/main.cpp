#include "PhoneBook.hpp"

int main()
{
    std::string str;
    PhoneBook phone_b;
    while(!std::cin.eof())
    {
        std::cout << "Please, enter ADD or SEARCH or EXIT: " ;
        std::getline(std::cin, str);
        if(str == "ADD")
        {
            if(phone_b.addContact())
                break;
        }
        else if(str == "SEARCH")
        {
            if(phone_b.searchContacts())
                break;
        }
        else if(str == "EXIT")
            break;
    }
    std::cout << std::endl << "Goodbye !" << std::endl;
}
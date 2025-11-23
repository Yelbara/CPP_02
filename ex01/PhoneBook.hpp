#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "Contact.hpp"

class PhoneBook {
private:
    Contact contacts[8];
    int C_Count;
    int Index;

public:
    PhoneBook();
    
    std::string fixed_str(std::string str);
    int         addContact();           
    int         check_index(std::string s);
    int         searchContacts();
    int         valid_data(std::string *input);
    int         check_is_valid(std::string s);
    void        print_column();
    void       print_details(int i);
    
};

#endif
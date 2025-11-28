#include "Harl.hpp"
void Harl::debug(void ) // Definition
{
    std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!" << std::endl;
}
void Harl::info(void )
{
    std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}
void Harl::warning( void )
{
    std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month." << std::endl;
}
void Harl::error( void )
{
    std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level)
{
    // debug();  // ==  this->debug();    :> // Compiler automatically uses 'this'
    std::string arr_str[4] = {"DEBUG" ,"INFO", "WARNING", "ERROR"};
    void (Harl::*ptr_arr[4])() = {
        &Harl::debug, &Harl::info, &Harl::warning, &Harl::error
    };
    // void (Harl::*ptr_debug) :> main ponter name him :> ptr_debug to a  member  of Harl 
    // void (Harl::*ptr_debug)() :> when add () :> main ptr_debug is a pointer to a member FUNCTION of Harl (void returns, no args)
    // void (Harl::*ptr_debug)() = &debug; vs &Harl::debug; :> = &debug == COMPILER error don't know when search about addres of this debug(if function or mamber function ) you need give him &Harl::debug 
    for(int i = 0; i < 4; i++)
    {
        if(level == arr_str[i])
        {
            (this->*ptr_arr[i])();
             return ;
                        // (this->*ptr_arr[i])(); vs (Harl::*ptr_arr[i])();
                            //              ||  ||   ||
                            // (this->*ptr_arr[i])() == :>  Call the function pointed to by ptr_arr[0] on this specific object
                            // this pointer to accsess  specific object == (Harl) / if want accsess to opbject Harl have one methos is this pointer to object Harl 
                            //Harl::*ptr_arr[i]) =:> this is declaration => COMPILER ERROR - invalid syntax
        }
    }
    std::cout << "Invalid level!" << std::endl;
}
#include "Contact.hpp"

void Contact::setFirstName(std::string fname)
{
    first_name = fname;
}
void Contact::setLastName(std::string lname)
{
    last_name = lname;
}
void Contact::setNickname(std::string nick)
{
    nickname = nick;
}
void Contact::setPhoneNumber(std::string phone)
{
    phone_number = phone;
}
void Contact::setDarkestSecret(std::string secret)
{
    darkest_secret = secret;
}

std::string Contact::getFirstName() const
{
    return first_name;
}
std::string Contact::getLastName() const
{
    return last_name;
}
std::string Contact::getNickname() const
{
    return nickname;
}
std::string Contact::getPhoneNumber() const
{
    return phone_number;
}
std::string Contact::getDarkestSecret() const
{
    return darkest_secret;
}
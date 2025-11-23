#ifndef CONTACT_HPP
#define CONTACT_HPP
#include <iostream>

class Contact {
private:
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
    std::string darkest_secret;

public:
    
    void setFirstName(std::string fname);
    void setLastName(std::string lname);
    void setNickname(std::string nick);
    void setPhoneNumber(std::string phone);
    void setDarkestSecret(std::string secret);
    
    std::string getFirstName() const;
    std::string getLastName() const;
    std::string getNickname() const;
    std::string getPhoneNumber() const;
    std::string getDarkestSecret() const;
    
};
#endif
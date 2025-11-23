#include "PhoneBook.hpp"

std::string PhoneBook::fixed_str(std::string str)
{
	std::string s;

	s = str;
	if(s.size() > 10)
	{
		s = s.substr(0, 9);
		s.push_back('.');
	}
	else
		std::cout << std::setw(10);
	return (s);
}

int	PhoneBook::check_is_valid(std::string s)
{
	int	i;

	i = 0;
    while(s[i] != '\0' && (s[i] == ' ' || s[i] == '\n' || s[i] == '\t'))
		(i)++;
	if(s[i] == '\0')
		return (1);
	return (0);
}

int	PhoneBook::valid_data(std::string *input)
{
	while(check_is_valid(*input))
	{
		std::cout << "Invalid! Please try again: ";
		if(!std::getline(std::cin, *input))
            return(1);
	}
    return(0);
}


int PhoneBook::addContact()
{
    std::string	input;
    
	std::cout << "Enter first name: ";
	if(!std::getline(std::cin, input))
        return(1);
    if(valid_data(&input))
        return(1);
    contacts[Index].setFirstName(input);
	std::cout << "Enter last name: ";
	if(!std::getline(std::cin, input))
        return(1);
    if(valid_data(&input))
        return(1);   
    contacts[Index].setLastName(input);
	std::cout << "Enter nickname: ";
	if(!std::getline(std::cin, input))
        return(1);
    if(valid_data(&input))
        return(1);
    contacts[Index].setNickname(input);
	std::cout << "Enter phone number: ";
    if(!std::getline(std::cin, input))
        return(1);
    if(valid_data(&input))
        return(1);
    contacts[Index].setPhoneNumber(input);
	std::cout << "Enter darkest secre: ";
    if(!std::getline(std::cin, input))
        return(1);
    if(valid_data(&input))
        return(1);
    contacts[Index].setDarkestSecret(input);
	Index = (Index + 1) % 8;
    if(C_Count < 8)
    {
        C_Count++;
    }
	return(0);
}




void	PhoneBook::print_column()
{
    std::string fname;
    std::string lname;
    std::string nick;
	std::cout << "     Index|First Name| Last Name|  Nickname" << std::endl;
	for(int x = 0 ; x < C_Count; x++)
    {
        fname = contacts[x].getFirstName();
        lname = contacts[x].getLastName();
        nick = contacts[x].getNickname();
        std::cout << std::setw(10) << x  << '|' << PhoneBook::fixed_str(fname) << '|' << PhoneBook::fixed_str(lname) << '|' << PhoneBook::fixed_str(nick) << std::endl;
    }
}
		
int	PhoneBook::check_index(std::string s)
{
	int i;
	long index;
	char* end;

	index = std::strtol(s.c_str(), &end, 10);
	i = 0;
	while(end[i] != '\0' && (end[i] == ' ' || end[i] == '\n' || end[i] == '\t'))
		i++;
    if(s == "\0")
        return (-1);
	else if(i != 0 && end[i] != '\0')
		return (-1);
	else if(i == 0 && end[i] != '\0')
		return (-1);
	else if(index < 0 || index >= C_Count)
		return (-1);
	return (index);

}

void	PhoneBook::print_details(int i)
{
	std::cout << "First name: "  << contacts[i].getFirstName() << std::endl;
	std::cout << "Last name:: "  << contacts[i].getLastName() << std::endl;
	std::cout << "Nickname: "  << contacts[i].getNickname() << std::endl;
	std::cout << "Phone number: "  <<contacts[i].getPhoneNumber() << std::endl;
	std::cout << "Darkest secret: "  << contacts[i].getDarkestSecret() << std::endl;
}

int PhoneBook::searchContacts()
{
    std::string s_index;
    int i;

    if(Index == 0 && C_Count == 0)
        return(std::cout << "PhoneBook is empty. Please ADD a contact first." << std::endl, 1);
    PhoneBook::print_column();
    std::cout << "Enter index to view details: ";
    if(!std::getline(std::cin, s_index))
	{
    	return(1);
	}
	i = check_index(s_index);
	while(i == -1)
	{
		std::cout << "Invalid Index! Please try again: ";
		if(!std::getline(std::cin, s_index))
            return(1);
		i = check_index(s_index);
	}
	PhoneBook::print_details(i);
    return(0);
}


PhoneBook::PhoneBook()
{
    Index = 0;
    C_Count = 0;
}
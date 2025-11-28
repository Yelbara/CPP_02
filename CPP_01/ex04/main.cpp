#include <iostream>
#include <fstream>

int main(int ac, char* av[])
{
    if(ac != 4) return(std::cout << "please enter three parameters\n", 1);
    const std::string i_file = av[1];
    std::string s1 = av[2];
    if(s1.empty())
        return(std::cout << "String s1 is empty" << std::endl ,1);
    std::string s2 = av[3];
    std::ifstream input_file;
    input_file.open(i_file.c_str());
    if(!input_file.is_open()) return(std::cout << "can't open file" << std::endl ,1);

    std::string n_file = i_file + ".replace";
    std::ofstream output_file;
    output_file.open(n_file.c_str());
    
    if(!output_file.is_open()) return(std::cout << "can't open file" << std::endl ,1);

    int len1 = s1.length();
    int len2 = s2.length();
    std::string line;
    size_t found;
    std::string str1;
    std::string str2;
    size_t search_find;
    while(std::getline(input_file, line))
    {
        search_find = 0;
        while((found = line.find(s1, search_find) )!= line.npos)
        {
            str1 = line.substr(0, found);               // text befor s1
            str1 += s2;                                 // text befor s1 add s2 == replace s1 with s2
            str2 = line.substr(found + len1);           // text afetr s1
            line = str1 + str2;
            search_find = found + len2;                 // find start search from when add s2 but not in s2 afetr s2 .
        }
        output_file << line;
        if(!input_file.eof())                           // add \n in all line excipte final line => gitline don't read \n 
            output_file << "\n"; 
    }
    output_file.close();
    input_file.close();
    return (0);
}
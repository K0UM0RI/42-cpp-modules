#include "PhoneBook.hpp"

void PhoneBook::resetinput()
{
    input[0].clear();
    input[1].clear();
    input[2].clear();
    input[3].clear();
    input[4].clear();
}

int PhoneBook::Verifyinput()
{
    int d = 0;
    if (input[0].empty() || input[1].empty() || input[2].empty() || input[3].empty() || input[4].empty())
        return (1);
    if (!StringStuff::isAllAlpha(input[0]) || !StringStuff::isAllAlpha(input[1]) || !StringStuff::isAllAlpha(input[2]))
    {
        std::cout << "Names must exclusively include alphabets!" << std::endl;
        return (1);
    }
    if (input[3][0] == '+')
        d++;
    std::string phoneToCheck = input[3].substr(d);
    if (!StringStuff::isAllDigits(phoneToCheck))
    {
        std::cout << "Phone number must exclusively include digits!" << std::endl;
        return (1);
    }
    return (0);
}

void PhoneBook::printContact(int index)
{
    std::stringstream ss;
    ss << index + 1;
    std::cout << StringStuff::fitInTen(ss.str());
    std::cout << "|";
    std::cout << StringStuff::fitInTen(contacts[index].firstname);
    std::cout << "|";
    std::cout << StringStuff::fitInTen(contacts[index].lastname);
    std::cout << "|";
    std::cout << StringStuff::fitInTen(contacts[index].nickname) << std::endl;
}

PhoneBook::PhoneBook(){
    i = 0;
    n = 0;
    resetinput();
};
int PhoneBook::ADD()
{
    if (i == 8)
        i = 0;
    std::cout << "Enter first name: " << std::endl;
    if (!std::getline(std::cin, input[0]))
        return 1;
    std::cout << "Enter last name: " << std::endl;
    if (!std::getline(std::cin, input[1]))
        return 1;
    std::cout << "Enter nickname: " << std::endl;
    if (!std::getline(std::cin, input[2]))
        return 1;
    std::cout << "Enter phone number: " << std::endl;
    if (!std::getline(std::cin, input[3]))
        return 1;
    std::cout << "Enter darkest secret: " << std::endl;
    if (!std::getline(std::cin, input[4]))
        return 1;
    
    if (Verifyinput())
        return 0;
    
    contacts[i].firstname = input[0];
    contacts[i].lastname = input[1];
    contacts[i].nickname = input[2];
    contacts[i].phonenumber = input[3];
    contacts[i].darkestsecret = input[4];
    
    resetinput();
    i++;
    if (n != 8)
        n++;
    return (0);
}

int PhoneBook::SEARCH()
{
    if (!n)
    {
        std::cout << "PhoneBook empty!!\n";
        return 0;
    }
    std::string input;
    int j = 0;
    while (j < n)
        printContact(j++);
    std::cout << "type the contact index 0-" << n << std::endl;
    if(!std::getline(std::cin, input))
       return 1;
    if (input.empty() || input[1] || !StringStuff::isAllDigits(input))
    {
        std::cout << "invalid index"  << std::endl;
        return 0;
    }
    int index = std::atoi(input.c_str());
    if (index > 8 || index < 1 || index > n)
    {
        std::cout << "invalid index" << std::endl;
        return 0;
    }
    printContact(index - 1);
    return 0;
}

int main()
{
    int i;
    PhoneBook mypb;
    std::cout << "Welcome to Phonebook" << std::endl;
    std::string input;
    i = 0;
    while (1)
    {
        std::cout << "enter one of three commands: ADD, SEARCH OR EXIT" << std::endl;
        if(!std::getline(std::cin, input)) return 1;
        if (input == "ADD")
            i = mypb.ADD();
        else if (input == "SEARCH")
            i = mypb.SEARCH();
        else if (input == "EXIT")
            return (0);
        else
            std::cout << "Invalid Command" << std::endl;
        if (i)
            return 1;
    }
}

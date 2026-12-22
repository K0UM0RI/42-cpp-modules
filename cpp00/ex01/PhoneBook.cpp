#include "PhoneBook.hpp"

void PhoneBook::resetinput(){
    input[0].clear();
    input[1].clear();
    input[2].clear();
    input[3].clear();
    input[4].clear();
}

int PhoneBook::Verifyinput(int s){
    int d;

    d = 0;
    if (input[s].empty())
    {
        std::cout << "Field cannot be empty!\n";
        return (1);
    }
    if (s == 3 && input[s][0] == '+')
        d++;
    if (s == 3 && !StringStuff::IsAllDigits(input[3].substr(d)))
    {
        std::cout << "Phone number must exclusively include digits!\n";
        return (1);
    }
    return (0);
}

void PhoneBook::PrintContact(){

    for(int index = 0; index < n; index++){
        std::stringstream ss;
        ss << index + 1;
        std::cout << StringStuff::FitInTen(ss.str());
        std::cout << "|";
        std::cout << StringStuff::FitInTen(contacts[index].getFirstName());
        std::cout << "|";
        std::cout << StringStuff::FitInTen(contacts[index].getLastName());
        std::cout << "|";
        std::cout << StringStuff::FitInTen(contacts[index].getNickName()) << '\n';
    }
}

void PhoneBook::PrintContact(Contact Contacts){
    std::cout << "First Name: " << Contacts.getFirstName() << "\n\n";
    std::cout << "Last Name: " << Contacts.getLastName()  << "\n\n";
    std::cout << "NickName: " << Contacts.getNickName()  << "\n\n";
    std::cout << "Phone Number: " << Contacts.getPhoneNumber()  << "\n\n";
    std::cout << "Darkest Secret: " << Contacts.getDarkestSecret()  << "\n\n";
}

PhoneBook::PhoneBook(){
    i = 0;
    n = 0;

    prompts[0] = "Enter first name: ";
    prompts[1] = "Enter last name: ";
    prompts[2] = "Enter NickName: ";
    prompts[3] = "Enter phone number: ";
    prompts[4] = "Enter darkest secret: ";

    resetinput();
};

int PhoneBook::ADD(){

    if (i == 8)
        i = 0;
    for (int j = 0; j < 5; j++){
        std::cout << prompts[j];
        if (!std::getline(std::cin, input[j]))
            return (1);
        if (Verifyinput(j))
            return (0);
    }

    contacts[i].setFirstName(input[0]);
    contacts[i].setLastName(input[1]);
    contacts[i].setNickName(input[2]);
    contacts[i].setPhoneNumber(input[3]);
    contacts[i].setDarkestSecret(input[4]);
    
    resetinput();
    i++;
    if (n != 8)
        n++;
    return (0);
}

int PhoneBook::SEARCH()
{
    if (!n){
        std::cout << "PhoneBook empty!!\n";
        return 0;
    }

    std::string input;

    PrintContact();
    std::cout << "type the contact index 1-" << n << "\n>";
    if(!std::getline(std::cin, input))
       return 1;
    if (input.empty() || input[1] || !StringStuff::IsAllDigits(input))
    {
        std::cout << "invalid index" << '\n';
        return 0;
    }
    int index = std::atoi(input.c_str());
    if (index > 8 || index < 1 || index > n)
    {
        std::cout << "invalid index\n";
        return 0;
    }
    PrintContact(contacts[index - 1]);
    return 0;
}

int main()
{
    int i;
    PhoneBook mypb;
    std::cout << "Welcome to Phonebook\n";
    std::string input;
    i = 0;
    while (1)
    {
        std::cout << "enter one of three commands: ADD, SEARCH OR EXIT\n>";
        if(!std::getline(std::cin, input))
            return 1;
        if (input == "ADD")
            i = mypb.ADD();
        else if (input == "SEARCH")
            i = mypb.SEARCH();
        else if (input == "EXIT")
            return (0);
        else
            std::cout << "Invalid Command\n";
        if (i)
            return 1;
    }
}

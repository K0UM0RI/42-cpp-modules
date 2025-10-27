#include "PhoneBook.hpp"

class StringStuff
{
    public:
    int isAllAlpha(const std::string& str)
    {
        for (size_t j = 0; j < str.length(); ++j)
        {
            if (!std::isalpha(str[j]))
                return (0);
        }
        return (1);
    }

    int isAllDigits(const std::string& str)
    { 
        for (size_t j = 0; j < str.length(); ++j)
        {
            if (!std::isdigit(str[j]))
                return (0);
        }
        return (1);
    }

    std::string formatFixedWidth(std::string str, size_t width)
    {
        if (str.length() == width)
            return str;
        else if (str.length() < width)
            return str + std::string(width - str.length(), ' ');
        else
            return str.substr(0, width - 1) + ".";
    }
};

class PhoneBook
{
    t_contact contacts[8];
    int i;
    int n;
    std::string input[5];
    StringStuff s;
    void resetinput()
    {
        input[0].clear();
        input[1].clear();
        input[2].clear();
        input[3].clear();
        input[4].clear();
    }
    int Verifyinput()
    {
        int d = 0;

        if (input[0].empty() || input[1].empty() || input[2].empty() || input[3].empty() || input[4].empty())
            return (1);
        if (!s.isAllAlpha(input[0]) || !s.isAllAlpha(input[1]) || !s.isAllAlpha(input[2]))
        {
            std::cout << "Names must exclusively include alphabets!" << std::endl;
            return (1);
        }
        if (input[3][0] == '+')
            d++;
        std::string phoneToCheck = input[3].substr(d);
        if (!s.isAllDigits(phoneToCheck))
        {
            std::cout << "Phone number must exclusively include digits!" << std::endl;
            return (1);
        }
        return (0);
    }
    public:
        PhoneBook(){
            i = 0;
            n = 0;
            resetinput();
        };
        int ADD()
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
        int SEARCH()
        {
            std::string input;
            std::cout << "type the contact index"  << std::endl;
            if(!std::getline(std::cin, input))
               return 1;
            if (input.empty() || input[1] || !s.isAllDigits(input))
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
            std::cout << s.formatFixedWidth(input, 10);
            std::cout << "|";
            std::cout << s.formatFixedWidth(contacts[index - 1].firstname, 10);
            std::cout << "|";
            std::cout << s.formatFixedWidth(contacts[index - 1].lastname, 10);
            std::cout << "|";
            std::cout << s.formatFixedWidth(contacts[index - 1].nickname, 10) << std::endl;
            return 0;
        }
};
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
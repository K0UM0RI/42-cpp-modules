#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <cstring>
#include <cctype>
#include <string>
#include <cstdlib>
#include <sstream>
#include "StringStuff.hpp"
#include "Contact.hpp"

class PhoneBook{
    private:
        Contact contacts[8];
        int i;
        int n;
        std::string input[5];
        std::string prompts[5];

        void resetinput();
        int Verifyinput(int s);
        void PrintContact(Contact Contacts);
        void PrintContact();

    public:
        PhoneBook();
        int ADD();
        int SEARCH();
};

#endif
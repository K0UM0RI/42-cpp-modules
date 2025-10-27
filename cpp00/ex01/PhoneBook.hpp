#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <cstring>
#include <cctype>
#include <string>
#include <cstdlib>
#include <sstream>
#include "StringStuff.hpp"

typedef struct s_contact{
    std::string firstname;
    std::string lastname;
    std::string nickname;
    std::string phonenumber;
    std::string darkestsecret;
} t_contact;

class PhoneBook
{
    private:
        t_contact contacts[8];
        int i;
        int n;
        std::string input[5];

        void resetinput();
        int Verifyinput();
        void printContact(int index);

    public:
        PhoneBook();
        int ADD();
        int SEARCH();
};

#endif
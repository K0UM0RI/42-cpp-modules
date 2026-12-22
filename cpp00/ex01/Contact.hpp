#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>

class Contact{ 
    std::string FirstName;
    std::string LastName;
    std::string NickName;
    std::string PhoneNumber;
    std::string DarkestSecret;

    public:
        std::string getFirstName() const ;
        std::string getLastName() const ;
        std::string getNickName() const ;
        std::string getPhoneNumber() const ;
        std::string getDarkestSecret() const ;

        void setFirstName(std::string input);
        void setLastName(std::string input);
        void setNickName(std::string input);
        void setPhoneNumber(std::string input);
        void setDarkestSecret(std::string input);
};

#endif
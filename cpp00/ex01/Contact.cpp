#include "Contact.hpp"

std::string Contact::getFirstName() const {
    return FirstName;
}
std::string Contact::getLastName() const {
    return LastName;
}
std::string Contact::getNickName() const {
    return NickName;
}
std::string Contact::getPhoneNumber() const {
    return PhoneNumber;
}
std::string Contact::getDarkestSecret() const {
    return DarkestSecret;
}

void Contact::setFirstName(std::string input){
    FirstName = input;
}
void Contact::setLastName(std::string input){
    LastName = input;
}
void Contact::setNickName(std::string input){
    NickName = input;
}
void Contact::setPhoneNumber(std::string input){
    PhoneNumber = input;
}
void Contact::setDarkestSecret(std::string input){
    DarkestSecret = input;
}
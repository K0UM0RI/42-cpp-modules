#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>

#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

class AForm;

class Intern{
    public:
        Intern();
        Intern(const Intern &c);
        Intern &operator=(const Intern &c);
        ~Intern();

        AForm *makeForm(std::string name, std::string target);
};

#endif
#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <iostream>
#include <fstream>
#include "AForm.hpp"

class Bureaucrat;

class ShrubberyCreationForm: public AForm{
    public:
        ShrubberyCreationForm();
        ShrubberyCreationForm(ShrubberyCreationForm &c);
        ShrubberyCreationForm &operator=(ShrubberyCreationForm &c);
        ~ShrubberyCreationForm();

        ShrubberyCreationForm(const std::string &target);
    
        void beExecuted(const Bureaucrat &b) const;
};

#endif
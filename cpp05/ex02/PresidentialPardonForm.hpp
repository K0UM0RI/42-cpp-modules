#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>

#include "AForm.hpp"

class PresidentialPardonForm: public AForm{
    public:
        PresidentialPardonForm();
        PresidentialPardonForm(PresidentialPardonForm &c);
        PresidentialPardonForm &operator=(PresidentialPardonForm &c);
        ~PresidentialPardonForm();

        PresidentialPardonForm(const std::string &target);
    
        void beExecuted(const Bureaucrat &b) const;
};

#endif
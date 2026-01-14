#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <iostream>
#include <cstdlib>
#include <ctime>

#include "AForm.hpp"

class RobotomyRequestForm: public AForm{
    public:
        RobotomyRequestForm();
        RobotomyRequestForm(RobotomyRequestForm &c);
        RobotomyRequestForm &operator=(RobotomyRequestForm &c);
        ~RobotomyRequestForm();

        RobotomyRequestForm(const std::string &target);
    
        void beExecuted(const Bureaucrat &b) const;
};

#endif
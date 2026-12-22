#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

Intern::Intern(){
    
}

Intern::Intern(const Intern &c){
    (void)c;
}

Intern &Intern::operator=(const Intern &c){
    (void)c;
    return *this;
}

Intern::~Intern(){

}
AForm *Intern::makeForm(std::string name, std::string target){
    static std::string forms[3] = {"presidential pardon",
                                "robotomy request",
                                "shrubbery creation"};
    int i = 0;
    while (i < 3)
    {
        if (forms[i] == name)
            break;
        i++;
    }
    if (i != 3)
        std::cout << "Intern creates " << name << "\n";
    switch (i){
        case 0:
            return (new PresidentialPardonForm(target));
        case 1:
            return (new RobotomyRequestForm(target));
        case 2:
            return (new ShrubberyCreationForm(target));
    }
    std::cout << "Intern couldn't find a template for " << name << "\n";
    return NULL;
}
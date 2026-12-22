#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm():
    AForm(25, 5, "PresidentialPardonForm", "default"){

}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm &c):
    AForm(c.getSignGrade(), c.getExecGrade(), c.getName(), c.getTarget()){
}

PresidentialPardonForm &PresidentialPardonForm::operator=(PresidentialPardonForm &c){
    (void)c;
    return *this;
}

PresidentialPardonForm::~PresidentialPardonForm(){
}

PresidentialPardonForm::PresidentialPardonForm(const std::string &target):
    AForm(25, 5, "PresidentialPardonForm", target){
}

void PresidentialPardonForm::beExecuted(const Bureaucrat &b) const {
    
    validateAction(b.getGrade());

    std::cout << getTarget()
        << " has been pardoned by Zaphod Beeblebrox\n";
        
}
#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"

RobotomyRequestForm::RobotomyRequestForm():
    AForm(72, 45, "RobotomyRequestForm", "default"){

}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm &c):
    AForm(c.getSignGrade(), c.getExecGrade(), c.getName(), c.getTarget()){
}

RobotomyRequestForm &RobotomyRequestForm::operator=(RobotomyRequestForm &c){
    (void)c;
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm(){
}

RobotomyRequestForm::RobotomyRequestForm(const std::string &target):
    AForm(72, 45, "RobotomyRequestForm", target){
}

void RobotomyRequestForm::beExecuted(const Bureaucrat &b) const {
    
    validateAction(b.getGrade());

    std::srand(std::time(0));

    std::cout << "*Drilling noise!!*\n";
    std::cout << getTarget();
    if (rand() % 2)
        std::cout << " has been successfully robotomized!\n";
    else
        std::cout << "'s robotomy has failed\n";
        
}
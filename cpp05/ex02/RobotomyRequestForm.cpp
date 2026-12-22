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

    static int i = 0;

    if (!i)
    {
        std::srand(std::time(0));
        i++;
    }
    std::cout << "*Drilling noise!!*\n";
    std::cout << getTarget();
    if (std::rand() > (RAND_MAX / 2))
        std::cout << " has been successfully robotomized!\n";
    else
        std::cout << "'s robotomy has failed\n";
        
}
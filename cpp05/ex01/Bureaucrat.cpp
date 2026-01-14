#include "Bureaucrat.hpp"
#include "Form.hpp"

Bureaucrat::Bureaucrat(): name("baaa3"){
    grade = 1;
}

Bureaucrat::Bureaucrat(const Bureaucrat &c): name(c.name){
    grade = c.grade;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &c){
    (void)c;
    return (*this);
}

Bureaucrat::~Bureaucrat(){

}

Bureaucrat::Bureaucrat(int grade, const std::string &name): name(name){
    if (grade > 150)
        throw GradeTooLowException();
    if (grade < 1)
        throw GradeTooHighException();
    this->grade = grade;
}

std::string Bureaucrat::getName() const {
    return (name);
}
int Bureaucrat::getGrade() const{
    return (grade);
}

void Bureaucrat::increment(){
    grade--;
    if (grade < 1)
        throw GradeTooHighException();
}

void Bureaucrat::decrement(){
    grade++;
    if (grade > 150)
        throw GradeTooLowException();
}

void Bureaucrat::signForm(Form &f){
    try{
        f.beSigned(*this);
        std::cout << name << " signed " << f.getName() << std::endl;
    }
    catch (std::exception &e) {
        std::cout << name << " couldn't sign " << f.getName() 
            << " because " << e.what();
    }
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &b) {
    os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
    return os;
}

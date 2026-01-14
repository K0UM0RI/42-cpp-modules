#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>

class Bureaucrat;

class Form{
    private:
        const std::string name;
        bool _signed;
        const int signGrade;
        const int execGrade;
    public:
        Form();
        Form(const Form &c);
        Form &operator=(const Form &c);
        ~Form();

        Form(int signGrade, int execGrade, const std::string &name);

        std::string getName() const;
        bool getSignedStatus() const;
        int getSignGrade() const;
        int getExecGrade() const;

        void beSigned(const Bureaucrat &b);

    class GradeTooHighException : public std::exception{
        public:
            const char *what() const throw() {
                return "Form::Grade too high!\n";
            }
    };

    class GradeTooLowException : public std::exception{
        public:
            const char *what() const throw() {
                return "Form::Grade too low!\n";
            }
    };
};

std::ostream &operator<<(std::ostream &os, const Form &f);

#endif
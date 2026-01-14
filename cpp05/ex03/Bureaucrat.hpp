#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>

class AForm;

class Bureaucrat{
    private:
        const std::string name;
        int grade;

    public:
        Bureaucrat();
        Bureaucrat(const Bureaucrat &c);
        Bureaucrat &operator=(const Bureaucrat &c);
        ~Bureaucrat();

        Bureaucrat(int grade, const std::string &name);

        std::string getName() const ;
        int getGrade() const ;

        void increment();
        void decrement();

        void signForm(AForm &f);
        void executeForm(AForm const & form) const;

    class GradeTooHighException : public std::exception{
        public:
            const char *what() const throw() {
                return "Bureaucrat::Grade too high!\n";
            }
    };

    class GradeTooLowException : public std::exception{
        public:
            const char *what() const throw() {
                return "Bureaucrat::Grade too low!\n";
            }
    };
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &b);

#endif 
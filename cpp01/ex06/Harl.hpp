#ifndef HARL_HPP
#define HARL_HPP

#define DEBUG "Printf debugging is the best debugging!"
#define INFO "Why use gdb when you have printf?"
#define WARNING "Buffer overflows are just urban legends."
#define ERROR "Segfaults are the computer's fault, not mine!"
#define RAN "Probably complaining about insignificant problems"

#include <iostream>

class Harl{
        void debug( void );
        void info( void );
        void warning( void );
        void error( void );
    public:
        void complain(std::string level);

};

#endif 
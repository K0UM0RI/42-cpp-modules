#ifndef FUNC_HPP
#define FUNC_HPP

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

#include <cstdlib>
#include <ctime>

Base * generate(void);

void identify(Base* p);

void identify(Base& p);

#endif

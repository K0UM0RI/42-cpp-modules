#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP

#include <map>
#include <string>
#include <iostream>
#include <fstream>
#include <exception>
#include <sstream>
#include <cstdlib>
#include <climits>

#define CSV "data.csv"

class BitcoinExchange{
    private:
        std::map<std::string, double> data;
        

        void fetchData();
        void getRates(char *av);
        
    public:
        BitcoinExchange(char *av);
};

#endif
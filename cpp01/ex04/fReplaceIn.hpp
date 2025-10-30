#ifndef FRPELACEIN_HPP
#define FRPELACEIN_HPP

#include <iostream>
#include <fstream>
#include <string>

class fReplaceIn{

    static std::string readWholeFile(std::ifstream &in);
    public:
        static std::string replaceIn(std::string content, std::string replace, std::string with);
        static int replaceInFile(const std::string &infile, std::string replace, std::string with);
};

#endif
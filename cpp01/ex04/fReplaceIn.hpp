#ifndef FRPELACEIN_HPP
#define FRPELACEIN_HPP

#include <iostream>
#include <fstream>
#include <string>

std::string readWholeFile(std::ifstream &in);
std::string replaceIn(std::string content, std::string replace, std::string with);
int replaceInFile(const std::string &infile, std::string replace, std::string with);

#endif
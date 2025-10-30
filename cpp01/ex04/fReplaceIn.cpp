#include "fReplaceIn.hpp"

std::string fReplaceIn::readWholeFile(std::ifstream &in)
{
    std::string line;
    std::string content;
    while (std::getline(in, line)) {
        content += line + "\n";
    }
    return content;
}

std::string fReplaceIn::replaceIn(std::string content, std::string replace, std::string with)
{
    if (replace.empty() || with.empty())
        return (content);
    std::string ret;
    size_t i = 0;
    for (size_t s = 0; (s = content.find(replace, i)) != std::string::npos;)
    {
        ret += content.substr(i, s - i);
        ret += with;
        i = s + replace.length();
    }
    ret += content.substr(i);
    return ret;
}

int fReplaceIn::replaceInFile(const std::string &infile, std::string replace, std::string with)
{
    std::string outfile = infile + ".replace";
    std::ifstream in(infile.c_str());
    if (!in) {
        std::cerr << "Error opening infile for reading." << std::endl;
        return 1;
    }
    std::string content = readWholeFile(in);
    content = replaceIn(content, replace, with);
    std::ofstream out(outfile.c_str());
    if (!out) {
        std::cerr << "Error opening file for writing." << std::endl;
        return 1;
    }
    out << content;
    return (0);
}

#include <iostream>
#include <fstream>
#include <string>

std::string readWholeFile(std::ifstream &in)
{
    std::string line;
    std::string content;
    while (std::getline(in, line)) {
        content += line + "\n";
    }
    return content;
}

std::string replaceIn(std::string content, char *s1, char *s2)
{
    std::string ret;
    int i = 0;
    int j;
    while (content[i])
    {
        if (content[i] == *s1)
        {
            j = 0;
            while (content[i + j] == s1[j])
                j++;
            if (!s1[j])
            {
                ret += s2;
                i += j;
            }
            else
                ret += content[i++];
            continue;
        }
        else 
            ret += content[i];
        i++;
    }
    return ret;
}
int main(int ac, char **av)
{
    if (ac != 4)
        return (1);
    std::ifstream in(av[1]);
    if (!in) {
        std::cerr << "Error opening file for reading." << std::endl;
        return 1;
    }
    std::string content = readWholeFile(in);
    content = replaceIn(content, av[2], av[3]);
    std::string outputFile = std::string(av[1]) + ".replace";
    std::ofstream out(outputFile.c_str());
    if (!out) {
        std::cerr << "Error opening file for writing." << std::endl;
        return 1;
    }
    out << content;
}
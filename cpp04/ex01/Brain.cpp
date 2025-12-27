#include  "Brain.hpp"

Brain::Brain(){
    std::cout << "Brain constructed!\n";
}
Brain::Brain(const Brain &b){
    std::cout << "Brain constructed!\n";
    for (int i = 0; i < 100; i++)
        ideas[i] = b.ideas[i];
}

Brain::Brain(std::string b[100]){
    std::cout << "Brain constructed!\n";
    for (int i = 0; i < 100; i++)
        ideas[i] = b[i];
}
Brain &Brain::operator=(const Brain &b){
    if (this != &b) {
        for (int i = 0; i < 100; i++)
            ideas[i] = b.ideas[i];
    }
    return *this;
}
Brain::~Brain(){
    std::cout << "Brain destructed!\n";
}
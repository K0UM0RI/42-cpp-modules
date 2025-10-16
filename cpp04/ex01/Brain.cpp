#include  "Brain.hpp"

Brain::Brain(){
    
}
Brain::Brain(Brain &b){
    for (int i = 0; i < 100; i++)
        ideas[i] = b.ideas[i];
}

Brain::Brain(std::string b[100]){
    for (int i = 0; i < 100; i++)
        ideas[i] = b[i];
}
Brain &Brain::operator=(Brain &b){
    for (int i = 0; i < 100; i++)
        ideas[i] = b.ideas[i];
    return *this;
}
Brain::~Brain(){

}
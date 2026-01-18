#include "Serializer.hpp"

int main()
{
    Data lala;

    lala.lala = "dada";

    std::cout << &lala << std::endl;
    std::cout << Serializer::deserialize(Serializer::serialize(&lala)) << std::endl;
}
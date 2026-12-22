#include "Serializer.hpp"

int main()
{
    Data lala;

    lala.lala = "ENCRYPT!!";

    uintptr_t ptr = Serializer::serialize(&lala);
    std::cout << Serializer::deserialize(ptr)->lala << std::endl;

}
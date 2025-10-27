#include <iostream>

// class zbi{
//     public:
//     std::string zb = "kaka";
//     zbi(){

//     }
//     ~zbi()
//     {
//         printf("laaaaa~~\n");
//     }
// };

// zbi &lala()
// {
//     zbi d;

//     std::cout << &d << std::endl;
//     return (d);
// }

// int main()
// {
//     zbi &d = lala();
//     std::cout << &d << std::endl;
//     printf("%s\n", d.zb.c_str());
// }

int  &lala()
{
    int  d = 44;

    std::cout << &d << std::endl;
    return (d);
}

int main()
{
    int  &d = lala();
    // std::cout << &d << std::endl;
    printf("%d\n", d);
}
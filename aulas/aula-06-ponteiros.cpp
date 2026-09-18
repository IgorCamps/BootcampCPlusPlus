#include <iostream>

int main()
{
    int numero = 10;
    int *ponteiro = &numero;
    *ponteiro = 50;
    std::cout << numero;

    return 0;
}

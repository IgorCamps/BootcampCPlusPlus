#include <iostream>

int main()
{
    int *numeros = new int[5];
    int *ponteiro;
    ponteiro = &numeros[0];

    for (int i = 0, j = 10; i < 5; i++, j+=10)
    {
        *(ponteiro + i) = j;
        std::cout << *(ponteiro + i) << std::endl;
    }

    delete[] numeros;
    return 0;
}
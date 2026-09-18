#include <iostream>
#include <vector>

int main()
{
    std::vector<int> numeros = {10, 20, 30, 40, 50};

    int *ponteiro = &numeros[0];

    *(ponteiro + 3) = 400;

    for (int i = 0; i < numeros.size(); i++)
    {
        std::cout << *(ponteiro + i) << std::endl;
    }
    return 0;
}
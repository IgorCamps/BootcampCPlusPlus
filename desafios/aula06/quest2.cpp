#include <iostream>

int main() {
    int numero = 100;
    int* ponteiro = &numero;

    std::cout << numero << std::endl;

    *ponteiro = 50;

    std::cout << *ponteiro;

    return 0;
}
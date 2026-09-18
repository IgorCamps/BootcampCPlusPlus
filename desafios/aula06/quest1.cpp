#include <iostream>

int main() {
    int numero = 100;
    int* ponteiro = &numero;

    std::cout << numero << std::endl;
    std::cout << &numero << std::endl;
    std::cout << ponteiro << std::endl;
    std::cout << *ponteiro << std::endl;

}

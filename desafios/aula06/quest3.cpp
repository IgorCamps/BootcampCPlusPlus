#include <iostream>

void dobrar(int* numero) {
    *numero *= 2;
}

int main() {
    int valor = 10;

    dobrar(&valor);

    std::cout << valor;

    return 0;
}
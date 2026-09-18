#include <iostream>

int main(){
    int* numero = new int(50);

    std::cout << *numero;

    delete numero;

    return 0;
}
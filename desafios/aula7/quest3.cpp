#include <iostream>

void teste(){
    int* numero = new int(100);

    std::cout << *numero;

    delete numero;
}

int main(){
    
    teste();
    
    return 0;
}
#include <iostream>
#include <memory>

int main(){

    // Ele é o ponteiro dele mesmo, não pode criar um int* ponteiro por exemplo
    std::unique_ptr<int> numero = std::make_unique<int>(500);

    std::cout << *numero << std::endl;

    *numero = 1000;

    std::cout << *numero << std::endl;

    return 0;
}
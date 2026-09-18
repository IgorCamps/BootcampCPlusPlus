#include <iostream>

int main() {
    int* ponteiro = nullptr;

    if(ponteiro != nullptr) {
        std::cout << *ponteiro;
    }

    return 0;

}
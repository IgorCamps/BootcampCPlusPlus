#include <iostream>
#include <memory>

int main(){
    std::unique_ptr<int> a = std::make_unique<int>(100);

    std::unique_ptr<int> b;

    b = std::move(a);

    std::cout << *b << std::endl;

    if(a == nullptr) {
        std::cout << "Vazio";
    }

    return 0;
}
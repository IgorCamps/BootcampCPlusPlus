#include <iostream>

class Pessoa {

private:

    std::string nome;
    int idade;

public:

    Pessoa(std::string n, int i) : nome(n), idade(i) {}

    void mostrar() {
        std::cout << nome << " - " << idade << std::endl;
    };
};

int main() {
    Pessoa pessoa("Igor", 24);

    pessoa.mostrar();

    return 0;
}
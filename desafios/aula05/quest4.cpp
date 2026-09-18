#include <iostream>
#include <string>

class Usuario {

private:
    int id;
    std::string nome;
    int idade;

public:

    Usuario(int i, std::string n, int ida)
        : id(i), nome(n), idade(ida) {}

    void alterarIdade(int valor) {
        idade = valor;
    }

    void mostrar() {
        std::cout << id << " - "
                  << nome << " - "
                  << idade << std::endl;
    }
};

int main() {

    Usuario usuario(1, "Igor", 24);

    usuario.mostrar();

    usuario.alterarIdade(25);

    usuario.mostrar();

    return 0;
}
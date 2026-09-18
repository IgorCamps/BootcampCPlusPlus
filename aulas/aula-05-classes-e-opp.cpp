#include <iostream>

class Produto {

private:
    std::string nome;
    double preco;

public:

    Produto(std::string n, double p) : nome(n), preco(p) {}

    void mostrar() {
        std::cout << nome << " - R$ " << preco << std::endl;
    };

    void desconto(double valor){
        preco -= valor;
    };

};

int main() {
    Produto produto("Cafe", 20.0);

    produto.mostrar();

    produto.desconto(5);

    produto.mostrar();

    return 0;
}
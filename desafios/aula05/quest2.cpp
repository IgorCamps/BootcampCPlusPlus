#include <iostream>

class Produto {

private:
    std::string nome;
    double preco;

public:

    Produto(std::string n, double p) : nome(n), preco(p) {}
    
    void mostrar(){
        std::cout << nome << " - " << preco << std::endl;
    };

    void aplicarDesconto(int valor){
        preco -= valor;
        mostrar();
    }

};

int main() {
    Produto produto("Arroz", 22.45);

    produto.aplicarDesconto(20);

};
#include <iostream>
#include <string>
#include <vector>

struct Produto {
    int id;
    std::string nome;
    double preco;
};

int main(){

    std::vector<Produto> produtos = {{1, "Arroz", 2.15}, {2, "Feijao", 3.56}};

    for(Produto produto : produtos) {
        std::cout << produto.id << " - " << produto.nome << " - " << produto.preco << std::endl;
    };

    produtos.push_back({3, "Farinha", 3.0});
    produtos.push_back({4, "Sushi", 19.39});
    produtos.push_back({5, "Cafe", 16.45});

    int id;

    std::cout << "Informe um ID: ";
    std::cin >> id;

    for (Produto produto : produtos){
        if (produto.id == id)
            std::cout << produto.id << " - " << produto.nome << " - " << produto.preco;
    };
    
    double novoPreco;

    std::cout << "\nInforme um ID: ";
    std::cin >> id;

    std::cout << "Informe um novo preco: ";
    std::cin >> novoPreco;

    for(Produto& produto : produtos){
        if (produto.id == id)
            produto.preco = novoPreco;
    };

    for(Produto produto : produtos) {
        std::cout << produto.id << " - " << produto.nome << " - " << produto.preco << std::endl;
    };

    std::cout << "\n1 - Adicionar usuario\n" << "2 - Listar usuários\n" << "3 - Buscar usuário\n" << "4 - Alterar idade\n" << "5 - Remover usuário\n" << "0 - Sair";

    return 0;
}
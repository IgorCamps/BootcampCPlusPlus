#include <iostream>
#include <map>
#include <unordered_map>
#include <set>
#include <algorithm>
#include <vector>

int main()
{
    // Map
    std::map<std::string, int> idade;

    idade["Igor"] = 24;
    idade["Carlos"] = 30;
    idade["Ana"] = 19;

    std::cout << idade["Igor"] << std::endl;

    for (const auto &pessoa : idade)
    {
        std::cout << pessoa.first
                  << " - "
                  << pessoa.second
                  << std::endl;
    }
    // pessoa.first é a chave
    // pessoa.second é o valor

    // Unordered_map
    std::unordered_map<std::string, int> idade2;
    idade["Igor"] = 24;
    idade["Ana"] = 19;

    // map mantém ordenada, unordered_map não mantém e é mais rápido

    // Set
    std::set<int> numeros = { 10, 20, 30, 20, 10 };
    
    // Adicionar
    numeros.insert(50);

    // Verificar
    if (numeros.find(20) != numeros.end()){
        std::cout << "Existe";
    }

    // Find #include <algorithm> - algoritmos da STL

    std::vector<int> numeros = { 10, 20, 30, 40 };

    auto resultado = std::find(
        numeros.begin(),
        numeros.end(),
        30
    );
    
    // find() retorna um iterator.

    if (resultado != numeros.end()){
        std::cout << "Encontrado";
    }

    // Sort
    std::vector<int> sortNumeros = { 50, 10, 40, 20, 30 };

    // Ordem crescente
    std::sort(
        sortNumeros.begin(),
        sortNumeros.end()
    );

    // Ordem descrescente
    std::sort(
        sortNumeros.begin(),
        sortNumeros.end(),
        std::greater<int>()
    );

    // Cout - Quantas vezes determinado valor aparece?
    std::vector<int> countNumeros = { 10, 20, 10, 30, 10};

    int quantidade = std::count(
        countNumeros.begin(),
        countNumeros.end(),
        10
    );

    // Resultado = 3

    // min_element e max_element
    auto menor = std::min_element(
        countNumeros.begin(),
        countNumeros.end()
    );

    auto maior = std::max_element(
        countNumeros.begin(),
        countNumeros.end()
    );

    // Para pegar o valor:
    std::cout << *menor;
    std::cout << *maior;

    // Vector + struct + sort
    std::vector<Produto> produtos = {
        {"Cafe", 15},
        {"Arroz", 30},
        {"Feijao", 10}
    };

    // Ordenando pelo preco
    std::sort(
        produtos.begin(),
        produtos.end(),
        [](const Produto& a, const Produto& b){
            return a.preco < b.preco;
        }
    );

    // Auto - auto permite que o compilador descubra o tipo.
    /*
    Ex:
    auto numero = 10; -> int numero = 10;
    auto preco = 10.5; -> auto preco = 10.5;
    */


    return 0;
}

struct Produto {
    std::string nome;
    double preco;
};
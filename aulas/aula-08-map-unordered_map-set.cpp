#include <iostream>
#include <map>
#include <unordered_map>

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

    

    return 0;
}
#include <iostream>

#include <memory>

int main() {

    // Heap
    int* numero = new int;
    *numero = 100;

    /*
    Ou pode inicializar diretamente:
    int* numero = new int(100);
    */

    std::cout << *numero;

    // Array na Heap
    int* numeros = new int[5];

    numeros[1] = 10;
    numeros[2] = 20;
    numeros[3] = 30;
    numeros[4] = 40;
    numeros[5] = 50;

    delete[] numeros;

    // nullprt
    delete numero;
    numero = nullptr;

    if (numero != nullptr){
        // pode usar
    }

    // unique_ptr -> Não precisa usar o delete
    std::unique_ptr<int> numero2 = std::make_unique<int>(100);
    std::cout << *numero2;

    
    // unique = único
    std::unique_ptr<int> a = std::make_unique<int>(100);

    // Você não pode simplesmente fazer:
    // std::unique_ptr<int> b = a;
    
    //Você pode transferir a propriedade:
    std::unique_ptr<int> b = std::move(a);

    // Agora: a -> nullptr e b -> 100

    /*
    STACK
    ─────
    int numero = 10;

    • automático
    • rápido
    • escopo controla a vida
    • não precisa delete

    HEAP
    ────
    new int(10)

    • memória dinâmica
    • precisa gerenciamento
    • new → delete
    • preferir smart pointers em C++ moderno

    new/delete
    ↓
    manual

    unique_ptr
        ↓
    automático
    */

    return 0;
}

// unique_ptr e funções
void mostrar(const std::unique_ptr<int>& numero){
    std::cout << *numero;
}

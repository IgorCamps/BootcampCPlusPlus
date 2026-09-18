#include <iostream>
#include <vector>

class Personagem {

private:
    std::string nome;
    int vida = 100;
    int nivel = 1;

public:
 
    Personagem(std::string n) : nome(n) {}

    void receberDano(int dano){
        vida-=dano;
        std::cout << nome << " recebeu " <<  dano << " dano." << std::endl;
    }

    void atacar(){
        std::cout << nome << " atacou!" << std::endl;
    }

    void mostrarStatus(){
        std::cout << "\n" << nome << std::endl << "Vida: " << vida << std::endl << "Nivel: " << nivel;
    }

    void subirNivel(){
        nivel += 1;
    }
};


int main() {
    Personagem jogador("Guerreiro");
    Personagem monstro("Orc");

    jogador.atacar();
    monstro.receberDano(30);

    jogador.subirNivel();

    jogador.mostrarStatus();

    monstro.mostrarStatus();

};
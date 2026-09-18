#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Usuario {
    int id;
    string nome;
    int idade;
};

int main () {
    vector<Usuario> usuarios = {
        {1, "Igor", 24},
        {2, "Ana", 19},
        {3, "Carlos", 17}
    };

    for (Usuario usuario : usuarios) {
        cout << usuario.id << " - " << usuario.nome << " - " << usuario.idade << endl;
    };

    Usuario novoUsuario;

    novoUsuario.id = 4;
    novoUsuario.nome = "Joao";
    novoUsuario.idade = 30;

    usuarios.push_back(novoUsuario);

    // Ou diretamente usuarios.push_back({4, "Joao", 30});

    // Buscar
    string nomeBusca = "Ana";

    for (Usuario usuario : usuarios) {
        if(usuario.nome == nomeBusca){
            cout << "Encontrado: " << usuario.nome;
        }
    };

    // Alterar o valor exige referência
    for (Usuario& usuario : usuarios) {
        if(usuario.id == 2){
            usuario.idade = 20;
        }
    };

    // Remover usuario
    for (int i = 0; i < usuarios.size(); i++){
        if(usuarios[i].id == 2){
            usuarios.erase(usuarios.begin() + i);
            break;
        };
    };

    return 0;
}
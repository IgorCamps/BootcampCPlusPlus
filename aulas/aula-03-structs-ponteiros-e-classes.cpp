// Aula 03: structs, referencias, ponteiros e classes.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Usuario {
	string nome;
	int idade = 0;
};

void alterar(int& numero) {
	numero = 100;
}

int main() {
	Usuario usuario;

	usuario.nome = "Igor";
	usuario.idade = 24;

	// Ou podemos declarar Usuario usuario = {"Igor", 24};

	// Acessando
	cout << usuario.nome << endl;

	// Funcao com endereco de memoria
	int valor = 10;
	alterar(valor);
	cout << valor << endl;

	// Ponteiro
	int numero = 10;
	int* ponteiro = &numero;
	cout << *ponteiro << endl;

	// Classes
	class UsuarioClass {
	public:
		string nome;
		int idade;

		void apresentar() {
			cout << "Meu nome eh: " << nome;
		}
	};

	UsuarioClass usuarioClasse;

	usuarioClasse.nome = "Igor";
	usuarioClasse.idade = 24;

	// usuarioClasse.apresentar();

}

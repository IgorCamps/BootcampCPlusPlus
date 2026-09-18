// Mini desafio: listar usuarios maiores de idade.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Usuario {
	string nome = "";
	int idade = 0;
};

int main() {
	vector<Usuario> usuario = { {"Test", 25},{"Test2", 21}, {"Test3", 13} };

	for (Usuario user : usuario) {
		if (user.idade >= 18) cout << user.nome << " - " << user.idade << " anos" << endl;
	}
}

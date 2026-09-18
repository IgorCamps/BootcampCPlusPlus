// EstudosC.cpp : Este arquivo contém a função 'main'. A execução do programa começa e termina ali.
//

// Aula 01: funcoes, vetores, estruturas de controle e tipos basicos.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

void mostrarMensagem() {
	cout << "Ola!" << endl;
}

void mostrarNome(string nome) {
	cout << nome << endl;
}

int somar(int a, int b) {
	return a + b;
}

int main()
{
	cout << "Funcoes" << endl;
	mostrarMensagem();
	mostrarNome("Igor");
	int resultado = somar(10, 5);
	cout << resultado << endl;

	cout << "\nVetor" << endl;
	int numeros[3] = { 10, 20, 30 };
	//cout << numeros[0] << endl;
	for (int i = 0; i < 3; i++) {
		cout << numeros[i] << " ";
	}
	cout << endl;

	cout << "\nVector" << endl;
	// Vector de inteiros
	vector<int> numerosVec = { 10, 20, 30 };

	// Adicionar no vector
	numerosVec.push_back(40);
	cout << numerosVec[0] << endl;

	// Tamanho
	cout << numerosVec.size() << endl;;

	// Percorrer
	for (int numero : numerosVec) {
		cout << numero << endl;
	}
	cout << "\nTipos e declaracoes" << endl;
	//double resultado = 10.0 / 3.0;
	int idade = 10;
	//cout << "\nDigite sua idade: ";
	//cin >> idade;

	cout << "Sua idade é: " << idade << endl;

	if (idade >= 18) {
		cout << "Parabens, voce eh de maior!" << endl;
	}
	else {
		cout << "Voce eh menor de idade!" << endl;
	}

	for (int i = 0; i < 5; i++) {
		cout << i << endl;
	}

	return 0;
}



// Executar programa: Ctrl + F5 ou Menu Depurar > Iniciar Sem Depuração
// Depurar programa: F5 ou menu Depurar > Iniciar Depuração

// Dicas para Começar: 
//   1. Use a janela do Gerenciador de Soluções para adicionar/gerenciar arquivos
//   2. Use a janela do Team Explorer para conectar-se ao controle do código-fonte
//   3. Use a janela de Saída para ver mensagens de saída do build e outras mensagens
//   4. Use a janela Lista de Erros para exibir erros
//   5. Ir Para o Projeto > Adicionar Novo Item para criar novos arquivos de código, ou Projeto > Adicionar Item Existente para adicionar arquivos de código existentes ao projeto
//   6. No futuro, para abrir este projeto novamente, vá para Arquivo > Abrir > Projeto e selecione o arquivo. sln

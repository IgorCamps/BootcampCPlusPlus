// Aula 02: referencias, retorno antecipado e sobrecarga de funcoes.
//#include <iostream>
//#include <string>
//#include <vector>
//
//using namespace std;
//
////void dobrar(int& numero) {
////	cout << (numero *= 2);
////}
//
////void mostrarNome(string& nome) {
////	cout << nome;
////}
////
////// O compilador aceita
////void mostrarNome(const string& nome) {
////	nome = "Outro nome";
////}
////
////// O compilador impede
////void mostrarNome(const string& nome) {
////	nome = "Outro nome";
////}
//
//
//// Função Bool
//bool maiorDeIdade(int idade) {
//	if (idade >= 18) {
//		return true;
//	}
//	return false;
//}
//
//void verificarNumero(int numero) {
//	if (numero < 0) {
//		cout << "Numero invalido";
//		return;
//	}
//
//	cout << "Numero valido";
//}
//
//int somar(int a, int b) {
//	return a + b;
//}
//
//double somar(double a, double b) {
//	return a + b;
//}
//
//int somar(int a, int b, int c) {
//	return a + b + c;
//}
//
//
//int main() {
//
//	//int valor = 10;
//	//string nome = "Igor";
//
//	//mostrarNome(nome);
//
//	//dobrar(valor);
//
//	if (maiorDeIdade(20)) {
//		cout << "Pode entrar\n";
//	}
//
//	// Function overloading.
//	cout << somar(10, 20) << endl;
//	cout << somar(10.5, 20.5) << endl;
//	cout << somar(10, 20, 30) << endl;
//
//}

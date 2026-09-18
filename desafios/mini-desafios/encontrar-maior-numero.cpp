// Mini desafio: encontrar o maior numero de um vetor.
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
	vector<int> maiorNum = { 1, 20, 12, 34, 24 };
	int maior = maiorNum[0];

	for (int num : maiorNum) {
		if (num > maior) maior = num;
	}
	cout << "O maior numero eh: " << maior;
}

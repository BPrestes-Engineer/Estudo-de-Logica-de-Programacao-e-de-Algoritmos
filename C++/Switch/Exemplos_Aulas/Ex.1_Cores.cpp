#include <iostream>
#include <locale.h>

using namespace std;

int main(){
	
	setlocale(LC_ALL, "Portuguese");
	
	int numero_cor = 0;
	
	//-------------------------------------------------------------------------------------------
	
	cout << "Digite um número de 1 a 7 para escolher uma cor: ";
	cout << "\n1 - Vermelho";
	cout << "\n2 - Laranja";	
	cout << "\n3 - Amarelo";
	cout << "\n4 - Verde";
	cout << "\n5 - Azul";
	cout << "\n6 - Branco";
	cout << "\n7 - Roxo\n\n";
	cin >> numero_cor;

	switch(numero_cor){
		case 1:
			cout << "\nVocê escolheu a cor Vermelho!";
			break;
		case 2:
			cout << "\nVocê escolheu a cor Laranja!";
			break;
		case 3:
			cout << "\nVocê escolheu a cor Amarelo!";
			break;
		case 4:
			cout << "\nVocê escolheu a cor Verde!";
			break;
		case 5:
			cout << "\nVocê escolheu a cor Azul!";
			break;
		case 6:
			cout << "\nVocê escolheu a cor Branco!";
			break;
		case 7:
			cout << "\nVocê escolheu a cor Roxo!";
			break;
		default:
			cout << "\nNúmero inválido! Digite um número de 1 a 7.";
	}
	
	cout << "\n\n";
	//-------------------------------------------------------------------------------------------
	
	system("pause");
	return 0;
}

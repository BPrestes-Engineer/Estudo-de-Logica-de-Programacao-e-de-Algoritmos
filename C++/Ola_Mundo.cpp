#include <iostream>

/*
Iostream � uma biblioteca
I - vem de Input (Entrada)
O - vem de Output (Sa�da)
*/

#include <locale.h> //Para usar acento: ��``^^~~...

using namespace std;

/*
Importando todos os identificadores do NameSpace STD para usar o cout e endl
O Namespace � uma organiza��o de pastas, nada al�m disso.
*/

int main(){
	
/*
Todo o programa em C++ tem uma e somente uma fun��o principal que � a fun��o "MAIN"
*/
	
	setlocale(LC_ALL, "Portuguese");
	
	cout << "\nOl�, Mundo!!! ^U^ \n" << endl;

	cout << "Hello, WORLD!!! \nI'm BPrestes-Engineer (^^)" << endl;

	//A fun��o main diz que retornar um inteiro, ent�o colocamos o 0 como um tipo de retorno
	;return 0;	
	
}

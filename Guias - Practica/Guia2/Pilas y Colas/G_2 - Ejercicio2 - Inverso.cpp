/*
2) Inverso. Escribir un procedimiento bool inverso(list<char>&z) para determinar si una cadena
de caracteres de entrada es de la forma z=xy donde y es la cadena inversa (o espejo) de la cadena
x, ignorando los espacios en blanco. Emplear una cola y una pila auxiliares.

*/

#include <iostream>
#include <queue>
#include <stack>
#include <list>
using namespace std;

void show_stack(stack<int> S){
	while(!S.empty()){
		cout<<S.top()<< ', ';
		S.pop();
	}
	cout <<endl;
}

bool inverso(list<char>&z){
	
	/// volcar en z una pila y una cola
	stack<char> S;	queue<char> Q;
	
	for(char c : z){
		/// chequear/ eliminar espacios
		Q.push(c);
		S.push(c);
	}
	
	/// compara elemento a elemento
	while( ! Q.empty() ){
		if(Q.front() == S.top() ){
			Q.pop();			S.pop();		}else{			return false;
		}
	}
	//cout <<"TRUE";
	return true;
}

int main() {
	list<char> z = {'a','b','c','c','b','a'};				
	cout << inverso(z);
	
	
	
	return 0;
}








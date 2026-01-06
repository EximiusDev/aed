/*
3) Chequeo. Escribir un segmento de programa que lea expresiones aritmeticas del estilo:
((a- b)*(5- c))/4 y veri que si los parentesis estan embebidos correctamente. Es decir,
debemos veri car si: a) Existe igual numero de parentesis a izquierda y derecha; b) Cada
parentesis de la derecha esta precedido de su correspondiente parentesis a la izquierda.

*/

#include <iostream>
#include <list>


#include <string> 
#include <queue>
#include <stack>
using namespace std;

void show_stack(stack<int> S){
	while(!S.empty()){
		cout<<S.top()<< ', ';
		S.pop();
	}
	cout <<endl;
}

bool chequeo(list<char>&z){
	
	stack<char> parentesis;
	
	//for(auto it = z.begin(); it!=z.end(); ++it ) { 
	for( list<char>::iterator it=z.begin(); it!=z.end(); ++it ) { 
		if(it* == '('){
			
		}
	}
	
	
	return false;
}

int main() {
	std::string str = "((a - b)*(5 - c))/4 "; 
	std::list<char> z; 
	
	for (char c : str) { 
		z.push_back(c); 
	} 
		
	cout << chequeo(z);
	return 0;
}








/*
Escribir la función void priority_stack(list<list<int>> &LL, stack &S),
que recibe una lista de listas, que representa las prioridades de las tareas
por cada dispositivo y debe almacenar el resultado en la pila S,
que representa la pila resultante que ordena todas las tareas mencionadas.

Ejemplo:
LL = { {3, 5, 2}, {4, 1}, {6, 9, 8}, {7, 1, 3} };
S -> (top) 1 1 2 3 3 4 5 6 7 8 9  
*/

#include <iostream>

#include <list>
#include <stack>
#include <vector>
#include <algorithm>
using namespace std;

 /*
void priority_stack(std::list<std::list<int>> &LL, std::stack<int> &S) {
	if (LL.empty()) return;
	
	list<list<int>>LL2 = LL;
	
	list<list<int>>::iterator it = LL2.begin(); /// it es de LL
	
	stack<int> S2;
	
	
	while( ! LL2.empty() ){
		list<int>::iterator it2 = LL2.front().begin();
		//list<int>::iterator it2 = (*it).begin();  // it2 es de LL
		
		list<int> Lint = LL.front();   /// it2 es de Lint
		list<int>::iterator it2 = Lint.begin();
		
		
		
		while(it2 != Lint.end()){
			//while(it2 != (*it).end()){
			
			auto it3 = it2;
			
			for
				
				it2++;
		}
}
// */
/*
void priority_stack(std::list<std::list<int>> &LL, std::stack<int> &S) {
	
	std::vector<int> all_tasks;
	
	// Recorrer cada lista en LL y agregar sus elementos a all_tasks
	for (const auto &sublist : LL) {
		for (int task : sublist) {
			all_tasks.push_back(task);
		}
	}
	
	// Ordenar todas las tareas
	std::sort(all_tasks.begin(), all_tasks.end());
	
	// Insertar las tareas ordenadas en la pila S
	for (int task : all_tasks) {
		S.push(task);
	}
}
// */
void priority_stack(std::list<std::list<int>> &LL, std::stack<int> &S) {
	//stack<int> S2;
	list<int> L2;
	
	/// hago una sola lista auxiliar
	for (auto it = LL.begin(); it != LL.end(); it++){
		for (auto it2 = (*it).begin(); it2 != (*it).end(); it2++){
			L2.push_back(*it2);
		}
	}
	
	/// ORDENO la lista
	
	while( ! L2.empty() ){
		auto it1 = L2.begin();
		auto it2 = next(it1);
		
		while(it2 != L2.end()){
			if(*it2 > *it1){
				it1 = it2;
			}
			++it2;
		}
		/// Pongo wn pila
		S.push(*it1);
		L2.erase(it1);
	}
	
}

int main() {
	std::list<std::list<int>> LL = { {3, 5, 2}, {4, 1}, {6, 9, 8}, {7, 1, 3} };
	std::stack<int> S;
	
	priority_stack(LL, S);
	
	// Mostrar la pila resultante
	while (!S.empty()) {
		std::cout << S.top() << " ";
		S.pop();
	}
	
	return 0;
}


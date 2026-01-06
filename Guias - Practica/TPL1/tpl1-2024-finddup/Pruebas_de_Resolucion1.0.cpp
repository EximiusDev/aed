#include <iostream>
#include <list>
#include <iterator>

// Función principal para encontrar la mayor sublista duplicada
void finddup(std::list<int> &L, std::list<int> &Ldup) {
	for (auto p = L.begin(); p != L.end(); ++p) {
		for (auto q = std::next(p); q != L.end(); ++q) {
			std::list<int> temp;
			auto it1 = p;
			auto it2 = q;
			
			// Encontrar la mayor sublista igual a partir de los iteradores p y q
			while (it1 != L.end() && it2 != L.end() && *it1 == *it2) {
				temp.push_back(*it1);
				++it1;
				++it2;
			}
			
			// Actualizar Ldup si se encuentra una sublista más grande
			if (temp.size() > Ldup.size()) {
				Ldup = temp;
			}
		}
	}
}

int main() {
	std::list<int> L = {3, 4, 1, 2, 3, 4, 5, 6, 1, 2, 3, 4, 7, 8};
	std::list<int> Ldup;
	
	finddup(L, Ldup);
	
	// Mostrar la sublista duplicada más grande
	for (int num : Ldup) {
		std::cout << num << " ";
	}
	
	return 0;
}

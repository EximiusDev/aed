#include <iostream>
#include <list>
#include <iterator>

// Función auxiliar para encontrar la mayor sublista igual a partir de los iteradores p y q
void geteqlist(std::list<int> &L, std::list<int>::iterator p, std::list<int>::iterator q, std::list<int> &Ldup) {
	std::list<int> temp;
	auto it1 = p;
	auto it2 = q;
	
	while (it1 != L.end() && it2 != L.end() && *it1 == *it2) {
		temp.push_back(*it1);
		++it1;
		++it2;
	}
	
	if (temp.size() > Ldup.size()) {
		Ldup = temp;
	}
}

// Función principal para encontrar la mayor sublista duplicada
void finddup(std::list<int> &L, std::list<int> &Ldup) {
	for (auto p = L.begin(); p != L.end(); ++p) {
		for (auto q = std::next(p); q != L.end(); ++q) {
			geteqlist(L, p, q, Ldup);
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

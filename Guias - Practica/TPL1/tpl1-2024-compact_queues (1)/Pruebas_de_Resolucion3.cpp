#include <iostream>
#include <list>
#include <queue>
using namespace std;
/*
void compact_queues(std::list<std::queue<int>> &LQ, int n) {
	for (auto &q : LQ) {
		if (q.size() > n) {
			std::queue<int> new_q;
			int sum = 0;
			int count = 0;
			
			// Mantener los primeros n elementos
			while (!q.empty() && count < n) {
				new_q.push(q.front());
				q.pop();
				count++;
			}
			
			// Sumar los elementos restantes
			while (!q.empty()) {
				sum += q.front();
				q.pop();
			}
			
			// Añadir la suma al final de la nueva cola
			new_q.push(sum);
			
			// Reemplazar la cola original con la nueva cola
			q = new_q;
		}
	}
} // */

void compact_queues(list<queue<int>> &LQ, int n){
	
	for (auto it = LQ.begin(); it != LQ.end(); it++){
		queue<int> Q = *it;
		
		if (Q.size() <= n) continue;
		
		queue<int> Q2;
		
		int suma = 0;
		int cont = 0;
		
		while( ! Q.empty() ){
			suma = Q.front();
			Q.pop();
		}
		
		Q2.push(suma);
		
		*it = Q2;
		
	}
}

int main() {
	std::list<std::queue<int>> LQ = { {std::queue<int>({1})}, {std::queue<int>({2, 4})}, {std::queue<int>({3, 5, 7})}, {std::queue<int>({6, 8, 10, 12})} };
	int n = 2;
	
	compact_queues(LQ, n);
	
	// Mostrar las colas resultantes
	for (auto &q : LQ) {
		while (!q.empty()) {
			std::cout << q.front() << " ";
			q.pop();
		}
		std::cout << std::endl;
	}
	
	return 0;
}


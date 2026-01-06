#include <iostream>
#include <queue>

/// metodos de queue (cola)
/// T front()
/// void pop()
/// void push(T elem)
/// int size()
/// bool empty()



using namespace std;


void show_queue(queue<int> Q) {
	cout<<"[";
	while (!Q.empty()) {
		cout<<Q.front()<<", ";
		Q.pop();
	}
	cout<<"]"<<endl;
}

void rotacion(queue<int> &Q) {
	queue<int>aux;
	while(!Q.empty()){
		if(Q.front()%2!=0){
			aux.push(Q.front());Q.pop();
		}else break;
	}
	while(!aux.empty()){
		Q.push(aux.front());
		aux.pop();
	}
}

	
int main() {
	queue<int> Q ({1, 7, 9, 8, 3, 7, 2, 3, 1, 5, 12, 1});	
	show_queue(Q);	
	rotacion(Q);
	show_queue(Q);	
	return 0;
}


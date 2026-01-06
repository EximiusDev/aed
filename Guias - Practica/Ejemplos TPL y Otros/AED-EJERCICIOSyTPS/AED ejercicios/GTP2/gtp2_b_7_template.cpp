#include <iostream>
#include <stack>

/// metodos de list (lista)
///	iterator_t insert(iterator_t p,elem_t x);
///	iterator_t erase(iterator_t p);
///	elem_t & retrieve(iterator_t p);
///	iterator_t next(iterator_t p);
///	iterator_t begin();
///	iterator_t end();

/// metodos de stack (pila)
/// T &top()
/// void pop()
/// void push(T elem)
/// int size()
/// bool empty()

#include <queue>
using namespace std;

void show_stack(stack<int> S){
	cout<<"[";
	while(!S.empty()){
		cout<<S.top()<<", ";
		S.pop();
	}
	cout<<"]"<<endl;
}

void flip_stack(stack<int>&S,int n){	queue<int>q;	for(int i=0;i<n;i++){		q.push(-1*S.top());		S.pop();	}	while(!q.empty()){		S.push(q.front());		q.pop();	}	}
int Give_Max(stack<int>S,int n){
	int pos=1;
	int mayor=S.top();
	for(int i=0;i<n;i++){
		if(S.top()>mayor){
			mayor=S.top();pos=i+1;
			}
			S.pop();
		}
	return pos;	
}
void burnt_pancake_sort(stack<int>&S){	
	for(unsigned int i=0;i<S.size();i++) { 
		int n=S.size()-i;
		int PosMax=Give_Max(S,n);
		flip_stack(S,PosMax);
		show_stack(S);	
		flip_stack(S,n);
		show_stack(S);	
		flip_stack(S,n-PosMax);
		show_stack(S);
		cout<<endl<<endl;
	}
}

int main() {
	stack<int> S({5,32,56,4,-4,-6,-7,9});
	
	show_stack(S);	
	burnt_pancake_sort(S);
	cout<<endl;
	show_stack(S);	
	
	return 0;
}

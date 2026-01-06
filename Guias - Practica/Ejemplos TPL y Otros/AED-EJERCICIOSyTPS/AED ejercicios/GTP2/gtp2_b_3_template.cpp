#include <iostream>
#include <list>
#include <stack>
#include <queue>

/// metodos de list (lista)
///	iterator_t insert(iterator_t p,elem_t x);
///	iterator_t erase(iterator_t p);
///	elem_t & retrieve(iterator_t p);
///	iterator_t next(iterator_t p);
///	iterator_t begin();
///	iterator_t end();


/// metodos de stack (pila)
/// T top()
/// void pop()
/// void push(T elem)
/// int size()
/// bool empty()


/// metodos de queue (cola)
/// T front()
/// void pop()
/// void push(T elem)
/// int size()
/// bool empty()



using namespace std;


void show_list(list<char> L) {
	cout<<"[";
	for (auto i:L) {
		cout<<i<<", ";
	}
	cout<<"]"<<endl;
}

void show_stack(stack<char> S){
	cout<<"[";
	while(!S.empty()){	
		cout<<S.top()<<endl;
		cout<<", ";
		S.pop();
	}
	cout<<"]"<<endl;
}

void string_to_list(std::string str , list<char> &chars)
{	
	for (char c: str) {
		chars.push_back(c);
	}
}
	

bool chequeo(list<char> &z)
{	
	
	//Solucion sencilla
	auto it=z.begin();
	int I=0;
	while(it!=z.end()){
		if(*it=='(')I+=1;
		if(*it==')')I-=1;
		if(I<0)return false;
		it++;
	}
	if(I>0)return false;
	return true;

}


int main() {
	std::string str = "((a - b)*(5 - c))/4";
	list<char> S;
	string_to_list(str,S);
	show_list(S);		
	
	if (!chequeo(S)) 
	{
		cout << "No ";
	}
	cout << "es balanceada" << endl;
	return 0;
}


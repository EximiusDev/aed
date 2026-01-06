#include <iostream>
#include <set>
#include <list>
using namespace std;

template <typename T> 
void show_set(set<T> a){
	cout<<"{ ";
	for(auto x:a){
		cout<<x<<" ";
	}
	cout<<" }";
}
	
void show_list_set(list<set<int>> l){
	for( list<set<int>>::iterator it=l.begin(); it!=l.end(); ++it ) { 
		show_set(*it);
		cout<<endl;
	}
}
///aux
void subk(set<int> &S,set<int>::iterator itS,int k, list<set<int>> &l,set<int>aux){
	
	if(aux.size()==k){
		l.insert(l.end(),aux);
		return;
	}
	if(itS==S.end())return;
	set<int> sin=aux;
	aux.insert(aux.end(),*itS);
	
	subk(S,next(itS),k,l,sin);
	subk(S,next(itS),k,l,aux);
	
	
}
	
///wrapper
list<set<int>> subk(set<int> &S, int k){
	list<set<int>> l;
	set<int> aux;
	
	subk(S,S.begin(),k,l,aux);
	
	return l;
	
}

int main() {
	
	set<int> S{1,2,3,4,5};
	int k=2;
	list<set<int>> l= subk(S,k);
	
	show_list_set(l);
	
	return 0;
}








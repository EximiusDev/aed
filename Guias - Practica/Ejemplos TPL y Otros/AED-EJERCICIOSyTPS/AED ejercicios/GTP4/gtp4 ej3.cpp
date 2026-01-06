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
	
template <typename T>
void set_union(set<T> &A,set<T> &B,set<T> &C){
	for(auto x:A){
		C.insert(C.end(),x);
	}
	for(auto x:B){
		bool ya_esta=false;
		for(auto i:C) { 
			if(x==i){
				ya_esta=true;
				break;
			}
		}
		if(!ya_esta)C.insert(C.end(),x);
	}
}

template <typename T>
void set_difference(set<T> &A,set<T> &B,set<T> &C){
	for(auto x:A){
		bool esta=false;
		for(auto i:B){
			if(x==i){
				esta=true;
				break;
			}
		}
		if(!esta)C.insert(C.end(),x);
	}
}

	
void diffsym(list< set<int> > &L, set<int> &ad){
	for( list< set<int> >::iterator it=L.begin(); it!=L.end(); ++it ) { 
		set<int>no_repetidos=*it;
		set<int>aux;
		for( list< set<int> >::iterator it2=L.begin(); it2!=L.end(); ++it2 ) { 
			if(it!=it2){
				aux.clear();
				set_difference(no_repetidos,*it2,aux);
				no_repetidos=aux;
			}
		}
		aux=ad;
		set_union(no_repetidos,aux,ad);
	}
}

int main() {
	list<set<int>> L = {{1,2,3},{2,4,5,7},{4,6}};
	set<int> ad;
	diffsym(L,ad);
	show_set(ad);
	return 0;
}








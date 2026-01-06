#include <iostream>
#include <set>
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
void set_intersection(set<T> &A,set<T> &B,set<T> &C){
	for(auto x:A){
		for(auto i:B){
			if(x==i){
				C.insert(C.end(),x);
				break;
			}
		}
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

int main() {
	set<int>A={1,2,3,4,5};
	set<int>B={3,4,5,6,7};
	set<int>C;
	set_union(A,B,C);
	cout<<"Union"<<endl;
	show_set(C);
	C.clear();
	set_intersection(A,B,C);
	cout<<endl<<"Interseccion"<<endl;
	show_set(C);
	C.clear();
	set_difference(A,B,C);
	cout<<endl<<"Diferencia"<<endl;
	show_set(C);
	return 0;
}








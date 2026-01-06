#include <iostream>
#include <vector>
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
bool disjuntos(vector<set<T>> &v){
	for(int i=0;i<v.size();i++) { 
		for(int j=0;j<v.size();j++) { 
			if(i!=j){
				set<T>x,aux;
				set_intersection(v[i],v[j],x);
				if(x!=aux)return false;
			}
		}
	}
	return true;
}
int main() {
	
	return 0;
}








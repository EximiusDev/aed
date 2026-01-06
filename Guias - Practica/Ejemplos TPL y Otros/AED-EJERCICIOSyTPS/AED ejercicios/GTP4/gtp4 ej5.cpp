#include <iostream>
#include <vector>
#include <set>
using namespace std;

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
bool cubre_todo(vector<set<T>>&v, set<T>& W){
	for(auto x:v){
		set<T>aux;
		set_intersection(x,W,aux);
		if(aux!=x)return false;
	}
	return true;
}

int main() {
	
	vector<set<int>> v = {{1,2,3},{2,4,5,7},{4,6}};
	set<int> W= {2,3,4,5,6,7};
	if(cubre_todo(v,W))cout<<"cubre todo";
	else cout<< "no cubre todo";
	
	return 0;
}








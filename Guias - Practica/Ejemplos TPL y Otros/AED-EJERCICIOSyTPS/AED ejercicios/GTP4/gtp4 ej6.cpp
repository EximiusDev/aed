#include <iostream>
#include <set>
#include <vector>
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
	

int includes_all(vector< set<int> > &setv){
	for(unsigned int i=0;i<setv.size();i++){
		if(cubre_todo(setv,setv[i]))return i;
	}
	return -1;
}

int main() {
	vector<set<int>> setv = {{1,2,3},{2,4,5,7},{4,6},{1,2,3,4,5,6,7}};
	
	cout<<includes_all(setv);
	return 0;
}








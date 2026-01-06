#include <iostream>
#include <map>
#include <list>
using namespace std;


void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}

/*
template <typename T, typename Q>
void show_map(map<T,Q> &M){
	cout<<"M={"<<endl;
	for(typename map<T,Q>::iterator it = M.begin(); it != M.end(); it++) {
		cout<<"["<<(*it).first<<"]="<<(*it).second<<endl;
	}
	cout<<"}"<<endl;
}
// */
template <typename T, typename Q>
void show_map(map<T,Q> &M){
	typename map<T,Q>::iterator it = M.begin();
	
	//for(auto it = M.begin(); it != M.end(); it++){
	for(it; it != M.end(); it++){
		cout << it -> first << "-> "<<it->second<<endl;
	}
	cout << endl;
}
// */



int main() {
	map<int,int> M = {
		{2,3},
		{3,4},
		{5,6},
		{2,6}
	};
	
	M[4] = 10;
	
	show_map(M);
	
	
	list<int> L = {1,2,3,4,5,6,7,1,2,3};
	show_list(L);
	
	return 0;
}


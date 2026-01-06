#include <iostream>
#include <list>
#include <map>
using namespace std;
void show_list(list<int> L) {
	cout<<"[";
	for (auto i:L) {
		cout<<i<<", ";
	}
	cout<<"]"<<endl;
}
template<typename T,typename Q>
	void show_map(map<T,Q>&M){
	cout<<"{";
	typename map<T,Q>::iterator it=M.begin();
	while(it!=M.end()){
		cout<<"  "<<it->first<<"-->"<<it->second;
		it++;
	}
	cout<<"  }"<<endl;
}

bool areinverse(map<int,int> &M1, map<int,int> &M2){
	if(M1.size()!=M2.size())return false;
	auto it=M1.begin();
	while(it!=M1.end()){
		if(it->first!=M2[it->second])return false;
		it++;
	}
	return true;
}
int main() {
	map<int,int> M1={
		{1,2},{2,3},{3,4},{7,5}
	};
	map<int,int> M2={
		{2,1},{3,2},{4,3},{5,4}
	};
	
	if(!areinverse(M1,M2)){
		cout<<"No ";
	}
	cout<<"Son inversas";
	return 0;
}


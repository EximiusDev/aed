#include <iostream>
#include <map>
#include <list>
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

void map2list(map<int,int> &M, list<int> &Keys, list<int> &Vals){
	auto it=M.begin();
	while(it!=M.end()){
		Keys.push_back(it->first);
		Vals.push_back(it->second);
		it++;
	}
}
int main() {
	list<int> Keys;list<int>Vals;
	map<int,int> M={
		{1,2},{2,3},{3,4},{4,5}
	};
	map2list(M,Keys,Vals);
	show_map(M);
	show_list(Keys);
	show_list(Vals);
	
	return 0;
}


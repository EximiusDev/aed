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

void show_map_list(map<int,list<int>>M){
	cout<<"{";
	map<int,list<int>>::iterator it=M.begin();
	while(it!=M.end()){
		cout<<"  "<<it->first<<"-->";
		show_list(it->second);
		it++;
	}
	cout<<"  }"<<endl;
}
void merge(list<int> &L1, list<int> &L2, list<int>& L){
	auto it1=L1.begin();auto it2=L2.begin();
	while((it1!=L1.end())and(it2!=L2.end())){
		if(*it1<*it2){
			L.push_back(*it1);
			it1++;
		}
		else{
			L.push_back(*it2);
			it2++;
		}
	}
	if(it1!=L1.end())L.insert(L.end(),it1,L1.end());
	if(it2!=L2.end())L.insert(L.end(),it2,L2.end());
}
	
void merge_map(map<int, list<int>> &A, map<int, list<int>> &B,map<int, list<int>> &C){
	auto it=A.begin();
	map<int,list<int>>::iterator it2;
	while(it!=A.end()){
		it2=B.find(it->first);
		if(it2==B.end()){
			C[it->first]=it->second;
		}else{
			list<int>aux;
			merge(it->second,it2->second,aux);
			C[it->first]=aux;
		}
		it++;
	}
	it=B.begin();
	while(it!=B.end()){
		it2=A.find(it->first);
		if(it2==A.end()){
			C[it->first]=it->second;
		}
		it++;
	}
	
}
int main() {
	map<int, list<int>> A={{1,{2,3,4}},{2,{3,4,5}}};
	map<int, list<int>> B={{2,{1,2,8}},{3,{5,7,8}}};
	map<int, list<int>> C;
	merge_map(A,B,C);
	show_map_list(C);
	
	return 0;
}


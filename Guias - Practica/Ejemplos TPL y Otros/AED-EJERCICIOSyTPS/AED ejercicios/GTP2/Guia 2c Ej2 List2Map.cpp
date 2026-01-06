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
	
void list2map(map<int,int> &M,list<int> &Keys, list<int> &Vals){
	auto it=Keys.begin(); auto it2=Vals.begin();
	while(it!=Keys.end()){
		if(it2!=Vals.end()){
			M[*it]=*it2;
			it++;it2++;
		}else{
			M[*it]=0;
			it++;
		}
	}
}
	
int main() {
	list<int> Keys={1,2,3,4,5,1,5};list<int>Vals={2,3,4,5,6,7};
	map<int,int> M;
	list2map(M,Keys,Vals);
	show_list(Keys);
	show_list(Vals);
	show_map(M);
	return 0;
}


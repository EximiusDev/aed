#include <iostream>
#include <map>
#include <list>
using namespace std;

void show_map(map<int,list<int>> &M)
{
	cout<<"M={"<<endl;
	for(typename map<int,list<int>>::iterator it = M.begin(); it != M.end(); it++) {
		cout<<"["<<(*it).first<<"]=";
		list<int>::iterator itList = (*it).second.begin();
			while (itList != (*it).second.end())
			{
				cout << *itList <<", ";		
				itList++;
			}
	}
	cout<<"}"<<endl;
}

void show_list(list<int>& L) {
	cout<<"(";
	for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}



/// Metodos del TAD Correspondencia
/// T operator[key], si key no existe, retorna 0
/// iterator begin(), end()
/// iterator operator++, operator--
/// pair<T,U> operator*(iterator) = p, p.first -> nos da la clave, p.second -> nos da el valor
/// bool insert(pair<T,U>), insert(itIni, itFin), insert(itPos, pair<T,U>)
/// void erase(key), erase(itPos), erase(itIni, itFin)
/// void clear()
/// iterator find(key), si la encuentra retorna un iterator en la posicion, si no retorna end()
/// int size() 
/// int count(key), retorna 1 si la clave existe, 0 si no



void cutoffmap(map<int, list<int>> &M, int p, int q)
{
	map<int,list<int>>::iterator it = M.begin();
	while(it!=M.end()){
		if((it->first<p) or (it->first>=q)){
			it=M.erase(it);
		}else{
			for(list<int>::iterator it2=it->second.begin(); it2!=it->second.end(); ++it2 ) { 
				if((*it2<p)or(*it2>=q)){
					it2=it->second.erase(it2);
				}
			}
			if(it->second.begin()==it->second.end())it=M.erase(it);
			else it++;
		}
	}
}


int main(void)
{
	map<int,list<int>> M = {{1,{2,3,4}},{5,{6,7,8}},{8,{4,5}},{3,{1,3,7}}};
	
	show_map(M);
	cutoffmap(M,1,6);
	show_map(M);
	
}

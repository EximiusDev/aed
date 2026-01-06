#include <iostream>
#include <list>
using namespace std;
/*mergesort(list<int> &L) que reciba una lista L
	desordenada y la ordene en forma ascendente mediante la siguiente estrategia recursiva: Si la lista
	est´a vac´ia o tiene un s´olo elemento ya est´a ordenada. Sino se parte la lista en dos sublistas y se las
	ordena a cada una de forma recursiva. Luego se mezclan (fusionan) cada una de las sublistas ya
	ordenadas. Para partir una lista puede utilizarse el m´etodo de la clase list
	void list::splice (iterator position, list& x, iterator first, iterator last) el
	cual transfiere los elementos desde la lista x al contenedor que realiza la llamada en la posici´on
	position. Se sugiere utilizar la funci´on merge(..) implementada en el punto anterior.
*/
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
	
void show_list(list<int>L){
	for(list<int>::iterator it=L.begin(); it!=L.end(); ++it ) { 
		cout<<*it<<" ";
	}
}
void mergesort(list<int> &L){
	if(L.size()<=1)return;
	auto half=next(L.begin(),L.size()/2);
	list<int>a,b;
	a.splice(a.begin(),L,L.begin(),half);
	b.splice(b.begin(),L,half,L.end());
	mergesort(a);
	mergesort(b);
	show_list(a);
	cout<<endl;
	show_list(b);
	cout<<endl;
	merge(a,b,L);
	show_list(L);
	cout<<"<-- L"<<endl;
	
}
int main() {
	list<int> L={12,4,5,6,13,14};
	mergesort(L);
	show_list(L);
	return 0;
}


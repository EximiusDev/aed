#include <iostream>
#include <map>
#include <list>
using namespace std;
void show_map(map<int,int> &M)
{
	cout<<"M={"<<endl;
	for(typename map<int,int>::iterator it = M.begin(); it != M.end(); it++) {
		cout<<"["<<(*it).first<<"]="<<(*it).second<<endl;
	}
	cout<<"}"<<endl;
}

/*
3) InverseMaps. Dos correspondencias M1 y M2 son inversas una de la otra si tienen el mismo numero
de asignaciones y para cada par de asignacion x->y en M1 existe el par y->x en M2. Escribir un
predicado bool areinverse(map<int,int> &M1, map<int,int> &M2); que determina si las
correspondencias M1 y M2 son inversas.
*/

bool areinverse(map<int,int> &M1, map<int,int> &M2){  /// Implementacion MIA
	if( M1.size() != M2.size() ) return false;
	
	auto it2 = M2.begin();
	
	for(auto it1 = M1.begin(); it1 != M1.end(); it1 ++){
		if( it1->first != it2->second or it2->first != it1->second ) return false;
		it2++;
	}
	return true;
}
// */

/*
bool areinverse(map<int,int> &M1, map<int,int> &M2){	/// DE Martin Guzman	typename map<int,int>::iterator it1 = M1.begin();	typename map<int,int>::iterator it2 = M2.begin();		if (M1.size() != M2.size())		return false;		while (it1 != M1.end() and it2 != M2.end()){		if (it1->first == it2->second){			it1++; it2++;		}else{			return false;		}		return true;	}}
// */
	/*
	bool areinverse(map<int,int> &M1, map<int,int> &M2){ /// De SANDRO		auto it1=M2.begin();		if(M1.size()!=M2.size()){			return false;		}for(auto it = M1.begin(); it != M1.end(); it++) {			if(!((*it).first==(*it1).second&&(*it1).first==(*it).second)){				return false;			}			it1++;		}		return true;	}
//		*/
		

/*
bool areinverse(map<int,int> &M1, map<int,int> &M2)	 /// Kevin Fleischmann{	if(M1.size()!=M2.size())	{		return false;	}	for(auto it:M1) /// FALTA UN FIND PARA EL VALOR						  if(M2[it.second]!=it.first) // CREA EL KEY EN M2 SI NO EXISTE	{		return false;	}						  return true;}
// */

int main() {
	/*
	map<int,int> M1= {{1,2}, {3,5}, {8,20}};	map<int,int> M2= {{2,1}, {5,3}, {20,8}};
	*/
	map<int,int> M1= {{0,2}, {3,5}, {8,20}};	map<int,int> M2= {{3,1}, {5,3}, {20,8}};
	
	//out<<areinverse(M1,M2)<<endl;
	if(areinverse(M1,M2)) cout<<"true"<<endl;
	else cout<<"false"<<endl;
	
	show_map(M1);
	show_map(M2);
	
	return 0;
}








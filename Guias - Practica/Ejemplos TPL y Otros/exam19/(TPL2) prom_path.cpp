#include <iostream>
#include <tree.hpp>
#include <list>
#include <lisp.hpp>
using namespace aed;
using namespace std;


void prom_path(tree<int> T,tree<int>::iterator actual,list<int> &longCam,int contador){
	
	contador++;
	auto hijo = actual.lchild();
	if(hijo == T.end()) longCam.push_back(contador-1);
	while(hijo != T.end()){
		prom_path(T,hijo,longCam,contador);
		hijo++;
	}
	
}

float calculaProm(list<int> L){
	int suma=0;
	int contador=0;
	for(int x : L){
		suma = suma + x;
		contador++;
	}
	return (suma*1.0)/(contador*1.0);
}

void mostrarLista(list<int> L){
	cout<<"(";
	for(auto it = L.begin() ; it != L.end() ;++it){
		if(it != prev(L.end()))cout<<*it<<",";
		else cout<<*it;
	}
	cout<<")";
	cout<<endl;
}	
		
	
float prom_path(tree<int> &T){
	auto raiz = T.begin();
	list<int> longCam;
	
	int contador = 0;
	
	prom_path(T,raiz,longCam,contador);
	
	mostrarLista(longCam);
	
	return calculaProm(longCam);
	
	
}


//voy a hacer una lista donde guarde todas las medidas
//en esa propia lista con el size y recorriendo tenes el promedio

int main() {
	tree<int> arbol;
	
	string s_arbol("(1 2 (3 6 (7 11 12)) (4 8) (5 9 (13 10)))");
	
	//if(lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	lisp2tree(s_arbol,arbol);
	
	
	cout<<endl;
	cout<<"promedio de caminos"<<endl;
	cout<<prom_path(arbol);
	
	return 0;
}








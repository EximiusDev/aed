#include <iostream>
#include <tree.hpp>
#include <graphviz.hpp>
#include <lisp.hpp>
#include <list>

using namespace aed;
using namespace std;

void prefijo(tree<int> &arbol, tree<int>::iterator p,list<int> &L){
	
	if (p == arbol.end() )return;
	L.push_back(*p);
	//cout<<*p<<" ";
	prefijo( arbol, p.lchild(), L);
	//cout<<"* ";
	//cout<<*p<<"  ";
	prefijo( arbol, p.right(), L);
	//cout<<". ";
	//cout<<*p<<"  ";
}	
void prefijo(tree<int> &arbol,list<int> &L){
	if( arbol.begin() == arbol.end() ) return; // si no es vacio
	tree<int>::iterator C = arbol.begin();
	prefijo( arbol, C, L);
}

/*
2) VariosAOO. Escribir procedimientos para:
a Calcular la altura de un AOO.
b Contar el numero de hojas.
c Obtener la maxima etiqueta de todo el arbol.
d Obtener la maxima etiqueta par del arbol.
e Obtener la maxima etiqueta de solo las hojas.
f 
Obtener la suma de todas las etiquetas.
g Eliminar todas las etiquetas impares y sus subarboles.
*/

template<typename T>
void show_list(const list<T> &L){
	cout << "[ ";
	for_each(L.begin(),L.end(),[](T v){cout << v << " ";});
	cout << "] \n";
}
	
void altura(tree<int> &arbol, tree<int>::iterator it, int prof, int &alt){
	//variable auxiliar -> maxima profundidad provisoria
	
	//if(alt < prof) alt = prof;
	
	if(it == arbol.end())  return;
	
	tree<int>::iterator h = it.lchild();
	//cout<<*it<<" "<<alt<<" "<<prof<<" "<<endl;
	
	if(alt < prof) alt = prof;
	prof++;
	while (h != arbol.end() ){
		altura( arbol, h, prof , alt);
		//altura( arbol, h, prof++ , alt);
		//prof--;
		h++;
	}
	
	//if(alt < prof) alt = prof;
}

void contar_hojas(tree<int> &arbol, tree<int>::iterator it, int &n_hojas){	
	
	if(it == arbol.end())  return;
	
	tree<int>::iterator h = it.lchild();
	
	if(h == arbol.end() ) n_hojas++;
	
	while (h != arbol.end() ){
		contar_hojas( arbol, h, n_hojas);
		h++;
	}
}

void etiqueta_maxima(tree<int> &arbol, tree<int>::iterator it, int &et_max){
	
	if(it == arbol.end())  return;
	
	tree<int>::iterator h = it.lchild();
	
	if(*it > et_max ) et_max = *it ;
	
	while (h != arbol.end() ){
		etiqueta_maxima( arbol, h, et_max);
		h++;
	}
}

void etiqueta_maxima_par(tree<int> &arbol, tree<int>::iterator it, int &et_max){
	if(it == arbol.end())  return;
	
	tree<int>::iterator h = it.lchild();
	
	if(*it%2 == 0){
		//cout<<*it<<" ";
		if(*it > et_max ) et_max = *it ;
	}
	
	while (h != arbol.end() ){
		etiqueta_maxima_par( arbol, h, et_max);
		h++;
	}
}



void suma_etiquetas(tree<int> &arbol, tree<int>::iterator it, int &suma){
	
	if(it == arbol.end())  return;
	
	tree<int>::iterator h = it.lchild();
	
	suma += *it ;
	//cout<<suma<<" "<<*it<<"   ";
	while (h != arbol.end() ){
		suma_etiquetas( arbol, h, suma);
		h++;
	}
}


void purge_odd(tree<int> &arbol, tree<int>::iterator it ){		
	
	if(it == arbol.end() ) return;
	
	tree<int>::iterator h = it.lchild();
	/*
	while (h != arbol.end()){
		if(*h %2 != 0){
			h = arbol.erase(h);
		}
		else break;
	}
	*/
	purge_odd(arbol, it.lchild() );
	purge_odd(arbol, it.right() );
	
	if(*it %2 != 0){
		arbol.erase(it);
	}
}


	
int main()
	{			
	//string s_arbol("(10 2 (3 6 (7 (11 12)))(4 8) (6 9 (41 10))");
	string s_arbol("(10 2 (3 6 (7 11 12))(4 8) (6 9 (41 10))"); /// ORIGINAL
	//string s_arbol("(10 (3 6 (7 11))(4 8) (6 9 (41 10))");
	//string s_arbol("(10 (11 5))");
	//string s_arbol("(10 11 )");
	//string s_arbol("(1)");
	tree<int> arbol;	
	
	if (!lisp2tree(s_arbol,arbol)) 
	{
	 cout << "Error en crear arbol a partir de notacion de lisp \n";
	 return -1;
	}
	else tree2dot(arbol, "arbol_completo");
	
	list<int>L_prefijo;
	
	prefijo(arbol, L_prefijo);
	cout<<endl;
	for(auto x: L_prefijo){
		cout<<x<<" ";
	}
	L_prefijo.clear();
	cout<<endl;
	
	int alt = 0;
	altura(arbol, arbol.begin(),0,alt);
	
	int n_hojas = 0;
	contar_hojas(arbol, arbol.begin(),n_hojas);
	
	int et_max= -1;
	etiqueta_maxima(arbol, arbol.begin(),et_max);

	int et_max_par= -1;
	etiqueta_maxima_par(arbol, arbol.begin(),et_max_par);
	
	int suma = 0;
	suma_etiquetas(arbol, arbol.begin(),suma);
	
	cout << "altura: "<<alt << endl;
	cout << "n_hojas: "<<n_hojas<< endl;
	cout << "et_max: "<<et_max<< endl;
	cout << "et_max_par: "<<et_max_par<< endl;
	cout << "suma: "<<suma<< endl;
	
	purge_odd(arbol, arbol.begin());	
	tree2dot(arbol,"arbol_sin_impares");	
	
	cout<<endl;
	prefijo(arbol, L_prefijo);
	cout<<endl;
	for(auto x: L_prefijo){
		cout<<x<<" ";
	}
	
	return 0;
	}

#include <iostream>
#include <list>
#include <tree.hpp>
#include <lisp.hpp>
#include <graphviz.hpp>
using namespace aed;
using namespace std;
//-----------------------------------------------------------------------------
int altura_arbol(tree<int> T, int l, tree<int>::iterator nod){
	if(nod.lchild()==T.end()) return l;
	l = l+1;
	auto it = nod.lchild();
	int max = l;
	while(it!=T.end()){
		int x = altura_arbol(T,l,it);
		if(max < x){
			max = x;
		}
		it++;
	}
	return max;
	
}
int altura_arbol(tree<int> T){
	if(T.begin() == T.end()) return 0;
	auto it = T.begin();
	return altura_arbol(T,0,T.begin());
	
}
	
	
//-----------------------------------------------------------------------------	
int cantidad_hojas(tree<int>T, tree<int>::iterator nod){
	if(nod == T.end()) return 0;
	if(nod.lchild()==T.end()) return 1;
	int cant_sub = 0;
	auto it = nod.lchild();
	while(it!=T.end()){
		cant_sub = cantidad_hojas(T,it) + cant_sub;
		it = it.right();
	}
	return cant_sub;
}
	
int cantidad_hojas(tree<int>T){
	if(T.begin().lchild()==T.end()) return 1;
	return cantidad_hojas(T,T.begin());
	
}

//-----------------------------------------------------------------------------
	
	
	
	
int etiqueta_max(tree<int>T,tree<int>::iterator nod){
	int max = *nod;
	auto it = nod.lchild();
	while(it!=T.end()){
		int aux = etiqueta_max(T, it);
		if(max<aux){
			max = aux;
		}
		it++;
	}
	return max;
}
	
int etiqueta_max(tree<int>T){
	if(T.begin().lchild()==T.end()) return *T.begin();
	return etiqueta_max(T,T.begin());
}
	
	
//-----------------------------------------------------------------------------
	

int etiqueta_par_max(tree<int>T,tree<int>::iterator nod){
	int max = -1;
	if(*nod%2==0) max = *nod;
	auto it = nod.lchild();
	while(it!=T.end()){
		int aux = etiqueta_par_max(T, it);
		if(max<aux){
			max = aux;
		}
		it++;
	}
	return max;
}
	
int etiqueta_par_max(tree<int>T){
	if(T.begin().lchild()==T.end() and *T.begin()%2==0) return *T.begin();
	return etiqueta_par_max(T,T.begin());
}
//-----------------------------------------------------------------------------

int etiqueta_hojas_max(tree<int>T, tree<int>::iterator nod){
	if(nod.lchild()==T.end()) return *nod;
	auto it = nod.lchild();
	int max = -1;
	while(it!=T.end()){
		int aux = etiqueta_hojas_max(T,it);
		if(max<aux){
			max = aux;
		}
		it++;
	}
	return max;
}
int etiqueta_hojas_max(tree<int>T){
	if(T.begin().lchild()==T.end()) return *T.begin();
	return etiqueta_hojas_max(T,T.begin());
}

	
//-----------------------------------------------------------------------------
	
int etiquetas_sum(tree<int>T, tree<int>::iterator nod){
	if(nod.lchild()==T.end()) return *nod;
	auto it = nod.lchild();
	int sum = *nod;
	while(it!=T.end()){
		int aux = etiquetas_sum(T,it);
		sum = sum + aux;
		it++;
	}
	return sum;
}
int etiquetas_sum(tree<int>T){
	if(T.begin().lchild()==T.end()) return *T.begin();
	return etiquetas_sum(T,T.begin());
}	
	
	
	
	
//-----------------------------------------------------------------------------
	
void elim_impares(tree<int>T, tree<int>::iterator nod){
	if(nod == T.end()) return;
	if(*nod%2!=0){
		T.erase(nod);
		return;
	}
	auto it = nod.lchild();
	while(it!=T.end()){
		elim_impares(T,it++);
		//notar que avanzo el iterador pero a la funcion le envio el iterador sin avanzar
		//esto porque si elim_impares elimina mi iterador y yo luego intento hacer it++
		//esto resuelta en un error
	}
	return;
}
void elim_impares(tree<int>&T){
	if(T.begin().lchild()==T.end() and *T.begin()%2!=0){
		T.erase(T.begin());
		return;
	}
	elim_impares(T,T.begin());
}	
int main() {
	string s_arbol("(20 2)");
	tree<int> arbol;
	if(lisp2tree(s_arbol, arbol)) tree2dot(arbol);
	else cout<<"error"<<endl;
	cout<<altura_arbol(arbol)<<"  "<<cantidad_hojas(arbol)<<"    "<<etiqueta_max(arbol)<<"   "<<etiqueta_par_max(arbol)<<"    "<<etiqueta_hojas_max(arbol)<<"    "<<etiquetas_sum(arbol);
	elim_impares(arbol);
	tree2dot(arbol);
	return 0;
}








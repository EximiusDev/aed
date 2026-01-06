#include <iostream>
#include <tree.hpp>
#include <lisp.hpp>
#include <graphviz.hpp>
using namespace aed;
using namespace std;
///auxiliar
int h_arbol(tree<int> &T,tree<int>::iterator p){
	if(p==T.end())return 0;
	p=p.lchild();
	int max=0;
	while(p!=T.end()){
		int aux=h_arbol(T,p);
		if(aux>max)max=aux;
		p++;
	}
	max++;
	return max;
}
	
void cont_hojas(tree<int> &T,tree<int>::iterator p,int &cont){
	if(p==T.end())return;
	if(p.lchild()==T.end())cont++;
	p=p.lchild();
	while(p!=T.end()){
		cont_hojas(T,p,cont);
		p++;
	}
}
int cont_hojas(tree<int>&T){
	int cont=0;
	cont_hojas(T,T.begin(),cont);
	return cont;
}
///aux
void max_nodo(tree<int> &T,tree<int>::iterator p,int &max){
	if((*p)>max)max=*p;
	p=p.lchild();
	while(p!=T.end()){
		max_nodo(T,p,max);
		p++;
	}
	
}
///wrapper
int max_nodo(tree<int>&T){
	int max=*T.begin();
	max_nodo(T,T.begin(),max);
	return max;
}
	
///aux
void max_nodo_par(tree<int> &T,tree<int>::iterator p,int &max){
	if(((*p)>max)and(*p%2==0))max=*p;
	p=p.lchild();
	while(p!=T.end()){
		max_nodo_par(T,p,max);
		p++;
	}
}
///wrapper
int max_nodo_par(tree<int>&T){
	int max=-1000000;
	max_nodo_par(T,T.begin(),max);
	return max;
}

///aux
void max_hoja(tree<int> &T,tree<int>::iterator p,int &max){
	if((*p>max)and (p.lchild()==T.end()))max=*p;
	p=p.lchild();
	while(p!=T.end()){
		max_hoja(T,p,max);
		p++;
	}
}
///wrapper
int max_hoja(tree<int>&T){
	int max=-1000000;
	max_hoja(T,T.begin(),max);
	return max;
}	

int suma_nodos(tree<int> &T,tree<int>::iterator p){
	if(p==T.end())return 0;
	int suma=*p;
	p=p.lchild();
	while(p!=T.end()){
		suma+=suma_nodos(T,p);
		p++;
	}
	return suma;
}

tree<int>::iterator elimina_impares(tree<int> &T,tree<int>::iterator p){
	if(p==T.end())return p;
	if(*p%2!=0){
		p=T.erase(p);
		return p;
	}
	auto child=p.lchild();
	while(child!=T.end()){
		auto aux=child;
		child=elimina_impares(T,child);
		if(child==aux)child++;
	}
	return p;
}

int main() {
	string s_arbol("(4 (-2 7 (6 (8 -7) (3 -5 -6))8)");
	tree<int> arbol;
	if (lisp2tree(s_arbol,arbol)) tree2dot(arbol);
	else cout << "Error en crear arbol a partir de notacion de lisp \n";
	
	
	auto p=arbol.begin();
	int altura=h_arbol(arbol,p);altura--;
	cout<<"La altura de la puta de tu arbol es: "<<altura<<endl;
	int hojas=cont_hojas(arbol);
	cout<<"La cantidad de hojas es: "<<hojas<<endl;
	int max=max_nodo(arbol);
	cout<<"El nodo mas grande es: "<<max<<endl;
	int max_par=max_nodo_par(arbol);
	cout<<"El nodo par mas grande es: "<<max_par<<endl;
	int max_hojita=max_hoja(arbol);
	cout<<"La hoja mas grande es: "<<max_hojita<<endl;
	int suma_arbol=suma_nodos(arbol,arbol.begin());
	cout<<"La suma de las etiquetas es: "<<suma_arbol<<endl;
	elimina_impares(arbol,p);
	tree2dot(arbol);
	
	return 0;
}








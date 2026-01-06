#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
#include <tree.hpp>

//#include <climits>

using namespace aed;
using namespace std;


//void prefijo_alter(tree<int> &arbol, tree<int>::iterator p, list<int> &L){
void prefijo_alter(tree<int> &arbol, tree<int>::iterator p){
	
	if (p == arbol.end() )return;
	//L.push_back(*p);
	cout<<*p<<" ";
	auto h = p.lchild();
	while(h != arbol.end() ){
		prefijo_alter( arbol, h);
		//prefijo_alter( arbol, h, L);
		h++;
	}
}
//void prefijo(tree<int> &arbol,list<int> &L){
void prefijo(tree<int> &arbol){
	if( arbol.begin() == arbol.end() ) return; // si no es vacio
	tree<int>::iterator C = arbol.begin();
	prefijo_alter( arbol, C);
	//prefijo_alter( arbol, C, L);
}

/// ListarAB. Escribir procedimientos para listar un arbol
/// binario siguiendo los ordenes prefijo, simetrico y postfijo.
void orden_prev(btree<int>& T, btree<int>::iterator it) {
	if(it == T.end()) return;
	
	cout<<*it<<" ";
	orden_prev(T, it.left());
	orden_prev(T, it.right());
}
/*
4) bin2ord. Escribir una funcion void bin2ord(btree<int> &B, tree<int> &T) que dado un arbol
binario B de enteros positivos lo convierte a un arbol ordenado orientado con la siguiente
convencion: En caso de que uno de los nodos del AB tenga uno solo de los hijos reemplazamos el
valor por un valor (en este caso puede ser = 1).
*/
void bin2ord(btree<int> &B, btree<int>::iterator it_B, tree<int> &T, tree<int>::iterator it_T){
	if(it_B == B.end() ) return;
	
	it_T = T.insert(it_T, *it_B );
	
	if(it_B.left() != B.end() ){
		bin2ord (B, it_B.left(), T, it_T.lchild() );
		if (it_B.right() == B.end() ) T.insert(++it_T.lchild(), -1 );
	}
	 
	//else T.insert(it_T.lchild(), -1 );
	if(it_B.right() != B.end() ){
		if(it_T.lchild() == T.end() ) T.insert(it_T.lchild(), -1 );
			//it_T.lchild() = T.insert(it_T.lchild(), -1 );
		bin2ord (B, it_B.right(), T, ++it_T.lchild() );
	}
	//else T.insert(++it_T.lchild(), -1 );
}
void bin2ord(btree<int> &B, tree<int> &T){
	if (B.begin() != B.end() ){
		//T.insert(T.begin(), *B.begin());
		//cout<<*T.begin()<<" ";
		bin2ord( B, B.begin(), T, T.begin() );
	}
}
/*
5) ord2bin. Escribir la funcion inversa void ord2bin(tree<int> &T, btree<int> &B) que dado un
AOO (que supuestamente fue generado por bin2ord) lo convierte de nuevo a AB. (Debera ser
siempre B=ord2bin(bin2ord(B))).	
*/
void ord2bin( tree<int> &T, tree<int>::iterator it_T, btree<int> &B, btree<int>::iterator it_B ){
	//cout<<"$ ";
	if (it_T == T.end() ) return;
	
	if(*it_T != -1) it_B = B.insert( it_B, *it_T );
	else return;
	
	cout<<*it_B<<" ";
	
	//tree<int>::iterator hijo_izq = it_T.lchild();
	//tree<int>::iterator hijo_der = hijo_izq;
	
	//while(hijo != T.end() )ord2bin( T, hijo++, B, it_B );
	
	//if(hijo != T.end() ) ord2bin( T, hijo++, B, it_B.left() );
	
	if(it_B != B.end() ){
		if(it_T.lchild() != T.end() ){
			//cout<<"% ";
			ord2bin( T, it_T.lchild(), B, it_B.left() );
			//cout<<"& ";
			if(++it_T.lchild() != T.end() ) ord2bin( T, ++it_T.lchild(), B, it_B.right() );
			//cout<<"/ ";
		}
	}
	
}
	
void ord2bin(tree<int> &T, btree<int> &B){
	if (T.begin() != T.end() ){
		//B.insert( B.begin(), *T.begin() );
		//cout<<*B.begin()<<" ";
		//cout<<*T.begin()<<" ";
		ord2bin( T, T.begin(), B, B.begin() );
		//ord2bin( T, T.begin().lchild(), B, B.begin() );
	}
}
	
int main(int argc, char *argv[]) {
	btree<int> B,B_inver;
	
	lisp2btree("(1 (2 3 4) (6 7 .))", B);
	//lisp2btree("(1 (2 4 .) (6 (7 . 5) .))", B);
	
	//btree2dot(B);
	
	cout<<"Orden prev:"<<endl;
	orden_prev(B, B.begin());
	cout<<endl;
	cout<<endl;
	
	tree<int> T;
	
	bin2ord(B, T);
	
	
	cout<<endl;
	cout<<endl;
	//string s_arbol("(1 2 (3 6 (7 11 12))(4 8) (5 9 (13 10))");
	
	//if (lisp2tree(s_arbol,T)) tree2dot(T);
	//else cout << "Error en crear arbol a partir de notacion de lisp \n";
	tree2dot(T);
	
	cout << "prefijo:  ";
	prefijo( T); //prefijo( T,L1);
	cout<<endl;
	
	
	cout<<endl;
	cout<<endl;
	ord2bin(T, B_inver);
	
	cout<<endl;
	cout<<endl;
	
	cout<<"Orden prev:"<<endl;
	orden_prev(B_inver, B_inver.begin());
	
	cout<<endl;
	cout<<endl;
	
	btree2dot(B_inver);
	return 0;
}

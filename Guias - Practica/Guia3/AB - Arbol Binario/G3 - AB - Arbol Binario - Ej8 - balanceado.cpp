#include <iostream>
#include <lisp.hpp>
#include <graphviz.hpp>
#include <btree.hpp>
using namespace aed;
using namespace std;

/// ListarAB. Escribir procedimientos para listar un arbol
/// binario siguiendo los ordenes prefijo, simetrico y postfijo.
void orden_prev(btree<int>& T, btree<int>::iterator it) {
	if(it == T.end()) return;
	
	cout<<*it<<" ";
	orden_prev(T, it.left());
	orden_prev(T, it.right());
}
/*
8) balanceado. Un arbol binario es balanceado si
a Es el arbol vaco o,
b Sus subarboles derecho e izquierdo son balanceados, y sus alturas di eren a lo sumo en 1.
Escribir una funcion bool is_balanced(btree<int> &T) que determina si el arbol binario T esta
balanceado.
*/
int cant_nodos_prof(btree<int> &A, int & prof, int  nivel_actual,  btree<int>::iterator it, int & cant){
	
	if(it == A.end() ){ /// esta mal
		if(nivel_actual >= prof){
			//return 1;
			return 0;
		}
		else return 0;
	}
	int cant_nodos=0;
	
	//cout<<*it<<" "<< nivel_actual<<""<<" - ";
	
	int cant_izq, cant_der;
	cant_izq = cant_nodos_prof( A, prof, ++nivel_actual,  it.left() , cant);
	cant_der = cant_nodos_prof( A, prof, nivel_actual,  it.right() , cant );
	
	cant_nodos = cant_izq + cant_der;
	//cout<<*it<<" "<< cant_nodos<<" _ ";
	
	if(nivel_actual-1 >= prof){
		cant++;
		return ++cant_nodos;
	}
	else return cant_nodos;
}

int cant_nodos_prof(btree<int> &A, int prof){
	
	btree<int>::iterator it = A.begin();
	
	//int nivel_actual = 0;
	if(it == A.end() ){
		if(0 >= prof) return 1;
		else return 0;
	}
	int cant_nodos=0, cant=0;
	cant_nodos = cant_nodos_prof ( A, prof, 0,  it, cant);
	//cout<< cant_nodos<<" ";
	return cant;
}
/*
	8) balanceado. Un arbol binario es balanceado si
	a Es el arbol vaco o,
	b Sus subarboles derecho e izquierdo son balanceados, y sus alturas di eren a lo sumo en 1.
	Escribir una funcion bool is_balanced(btree<int> &T) que determina si el arbol binario T esta
	balanceado.
*/

int is_balanced(btree<int> &T, btree<int>::iterator it, int  prof_izq, int  prof_der, bool der){
	
	if(it == T.end() ) {
		//return prof;
		if (prof_izq > prof_der) return prof_izq;
		else return prof_der;
		/*
		if(prof_izq ==  prof_der or prof_izq ==  prof_der+1 or prof_izq + 1 ==  prof_der  )return true;
		else return false;*/
	}
	if (der) prof_der++;
	else prof_izq++;
	
	int val_izq, val_der;
	val_izq = is_balanced( T, it.left(), prof_izq , prof_der, false);
	val_der =  is_balanced( T, it.right(), prof_izq , prof_der, true);
	
	if (val_izq > val_der) return val_izq;
	else return val_der;
	
}

bool is_balanced(btree<int> &T, btree<int>::iterator it, int &prof, int nivel_actual){
	
	if(it == T.end() ) {
		if(prof ==  nivel_actual or prof ==  nivel_actual+1 or prof + 1 ==  nivel_actual  )return true;
		else return false;
	}
	//prof++;
	nivel_actual++;
	if(nivel_actual > prof) prof = nivel_actual;
	
	//cout<<*it<<" "<<nivel_actual<<" "<<prof<<" - ";
	
	bool val_izq, val_der;
	int prof_izq=prof, prof_der=prof;
	val_izq = is_balanced( T, it.left(), prof_izq , nivel_actual);
	//cout<<*it<<" "<<nivel_actual<<" "<<prof<<" - ";
	val_der =  is_balanced( T, it.right(), prof_der , nivel_actual);
	
	if(prof_izq > prof_der) prof = prof_izq;
	else prof = prof_der;
	
	//cout<<*it<<" "<<nivel_actual<<" "<<prof<<" - ";
	//cout<<nivel_actual<<" "<<prof<<" - ";
	
	if(!(prof ==  nivel_actual or prof ==  nivel_actual+1 or prof + 1 ==  nivel_actual  ))return false;
	
	
	if(!(prof_izq ==  prof_der or prof_izq ==  prof_der+1 or prof_izq + 1 ==  prof_der  ))return false;
	//else return true;
	
	if(!val_izq) return false;
	if(!val_der) return false;
	return true;
	
	//if (val_izq > val_der) return val_izq;
	//else return val_der;
	
}
bool is_balanced(btree<int> &T){
	btree<int>::iterator it = T.begin();
	if(it == T.end() ) return true;
	
	int prof_izq = 0, prof_der=0, nivel_actual=0;
	
	bool val_izq, val_der;
	
	val_izq = is_balanced( T, it.left(), prof_izq , nivel_actual);
	val_der =  is_balanced( T, it.right(), prof_der , nivel_actual);
//	val_izq = is_balanced( T, it.left(), prof_izq , prof_der, false);
//	val_der =  is_balanced( T, it.right(), prof_izq , prof_der, true);
	
	if(!val_izq) return false;
	if(!val_der) return false;
	//return true;
	
	//cout<<endl;
	//cout<<prof_izq<<" "<<prof_der<<endl;
	
	if(!(prof_izq ==  prof_der or prof_izq ==  prof_der+1 or prof_izq + 1 ==  prof_der  ))return false;
	return true;
	/*
	if(prof_izq ==  prof_der or prof_izq ==  prof_der+1 or prof_izq + 1 ==  prof_der  )return true;
	else return false;*/
}

int main(int argc, char *argv[]) {
	btree<int> T;
	
	lisp2btree("(1 (2 3 4) (6 7 .))", T);
	//lisp2btree("(1 (2 (3 9 (9 9 9)) 4) )", T);
	//lisp2btree("(1 (2 4 .) (6 (7 . 5) .))", T);
	
	//lisp2btree("(4 (9 . 8) (5 7 8))", T);
	//lisp2btree("(4 (9 . 8) (5 7 (8 (5 5 .) .)))", T);
	
	btree2dot(T);
	
	cout<<"Orden prev:"<<endl;
	orden_prev(T, T.begin());
	cout<<endl;
	
	cout<<endl;
	//int cant_nodos = cant_nodos_prof(T, 2);
	cout<<endl;
	cout<<endl;
	cout<<is_balanced(T)<<endl;
	
	
	return 0;
}

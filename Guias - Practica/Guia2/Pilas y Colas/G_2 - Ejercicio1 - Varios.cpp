/*
1) Varios. Utilizando las operaciones del contenedor stack<> de STL, construir una serie de
procedimientos que realicen cada una de las actividades siguientes en una pila:
a Asignar i al segundo elemento desde la parte superior de la pila, dejando la pila sin sus dos
elementos de la parte superior.
b Asignar i al segundo elemento desde la parte superior de la pila, sin modi carla
c Dado un entero n, asignar i al elemento n-esimo desde la parte superior de la pila, dejando la
pila sin sus n elementos superiores.
d Asignar i al elemento del fondo de la pila, dejando la pila vaca.
e Asignar i al elemento del fondo de la pila, dejando la pila sin modi car.
*/


#include <iostream>
#include <stack>

using namespace std;

void show_stack(stack<int> S){
	cout<<"(";
	while (!S.empty())
	{
		cout << S.top()<< " ";
		S.pop();
	}
	cout<<")"<<endl;
}

	
///Asignar i a la posición del segundo elemento de la pila, con eliminación
/// Ejemplo: S = {1,2,3,4,5} -> S = {i,3,4,5}
void a_prima(stack<int> &S, int i){		
	stack.pop();
	stack.pop();
	stack.push(i);
}

///Asignar i a la posición del segundo elemento de la pila, sin eliminación
/// Ejemplo: S = {1,2,3,4,5} -> S = {1,i,3,4,5}
void b_prima(stack<int> &S, int i){
	stac
}

///Asignar i a la posición del n-esimo elemento de la pila, eliminando
/// Ejemplo: n=4, S = {1,2,3,4,5} -> S = {i,5}		
void c_prima(stack<int> &S, int i, int n){		
}

///Asignar i a la posición del n-esimo elemento de la pila, sin eliminación
/// Ejemplo: n=4, S = {1,2,3,4,5} -> S = {i}	
void d_prima(stack<int> &S, int i){	
}
	
///Asignar i al fondo de la pila, sin eliminar
/// Ejemplo: S = {1,2,3,4,5} -> S = {1,2,3,4,i}	
	
void e_prima(stack<int> &S, int i){		
}
	
/// ////////////////////////////////////////////////////////////
/*
for(int j=0;j<2;j++) {
if(!S.empty()){
S.pop();
}
}
S.push(i);


///////////////////////


void varios_d(stack<int> &S, int i) {
while(!S.empty()) {
S.pop();
}
S.push(i);
}

/////////////////////////

void varios_e(stack<int> &S, int i) {
stack<int> Saux;

while(!S.empty()) {
Saux.push(S.top());
S.pop();
}

S.push(i);

while(!Saux.empty()) {
S.push(Saux.top());
Saux.pop();
}
}


/////////////////////////////

void b_prima(stack<int> &S, int i){
int aux = S.top();
S.pop();
S.pop();
S.push(i);
S.push(aux);
}

//////////////////////////
void c_prima(stack<int> &S, int i, int n){	
for (int j=0; j<n; j++){
S.pop();
}
S.push(i);
}
// */
/// ///////////////////////////////////////

int main() {
	stack<int> S({5,4,3,2,1});
			
	cout<<endl<<"Pila: "<<endl;
	show_stack(S);		
	a_prima(S,6);
	b_prima(Sa,6);
	c_prima(Sa,6,4);
	d_prima(Sa,6);
	e_prima(S,6);
	cout<<endl<<"Pila: "<<endl;
	show_stack(Sa);		
	
	return 0;
}

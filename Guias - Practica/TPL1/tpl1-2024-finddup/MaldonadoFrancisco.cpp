#define USECHRONO
#undef HAVE_MPI

#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
using namespace aed;
using namespace std;

//---:---<*>---:---<*>- COMIENZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
// COMPLETAR DNI y NOMBRE AQUI:
// Nombre: Maldonado Francisco
int DNI=42307504;

void geteqlist(list<int> &L,list<int>::iterator p,list<int>::iterator q,list<int> &Ldup){
  list<int> L2;
  
  if( *p == *q ){
    auto it_p = p;
    auto it_q = q;
    while( it_p != L.end()  && it_q != L.end()  ){
      
      L2.push_back(*it_q);
      
      
      it_p++;
      it_q++;
      
      //if(it_q != L.end()) break;
      
      if(*it_p != *it_q ) break;
    }
    if ( L2.size() > Ldup.size() ) {
      Ldup = L2;
    }
    
  }
  
}
void finddup(list<int> &L,list<int> &Ldup) {
  // COMPLETAR AQUI...
  
  //Ldup = L;
  
  for (auto p = L.begin(); p != L.end(); p++) {
    for (auto q = next(p); q != L.end(); q++) {
      //cout<<*q<<" ";
      geteqlist(L, p, q, Ldup);
    }
    //cout<<*p<<" ";
    //cout<<endl;
  }

}

/*
CONSIGNA
Escribir una función void finddup(list<int> &L,list<int> &Ldup); que retorna la mayor sublista (contigua) duplicada dentro de L. Si hay varias sublistas contiguas duplicadas entonces retorna la de mayor longitud, y la que comienza primero.

Ejemplo:
L=(3,4,{1,2,3,4},5,6,<1,2,3,4>,7,8) debe retornar Ldup=(1,2,3,4)

({} denota la primera ocurrencia de la sublista, <> denota la segunda ocurrencia).

Nota:
Que la lista sea contigua significa que todos sus elementos deben aparecer en secuencia en la lista original L.

Sublistas solapadas:
Prestar atención a que las sublistas pueden ser solapadas, por ejemplo

L=:[1,{2,<2,2,2,2},2>,3],   debe retornar   Ldup: [2,2,2,2,2]
Mas ejemplos
L:[{3,4,1,2,<3,4},1,2,3,4>,7,8]             => Ldup:[3,4,1,2,3,4]
L:[{2,1,0},0,<2,1,0>,3,3,1]                 => Ldup:[2,1,0]
L:[0,2,3,1,3,3,{0,1},<0,1>,2,1,0]           => Ldup:[0,1]
L:[{1,2,0},2,0,3,0,1,1,0,1,1,<1,2,0>,1,0,0] => Ldup:[1,2,0]
L:[{0,2},0,1,3,0,3,1,0,0,<0,2>,2,1]         => Ldup:[0,2]
AYUDA
Escribir una función auxiliar geteqlist(list<int> &L,list<int>::iterator p,list<int>::iterator q,list<int> &Ldup); que, extrae la mayor sublista igual a partir de los iteradores p,q, por ejemplo si L=[1,2,3,4,2,3,5] y p,q apuntan al primer y segundo 2, entonces debe retornar Ldup=[2,3].
Escribir un doble lazo anidado sobre iteradores p,q. p recorre toda la lista y q debe arrancar en la siguiente posición a p.
Usar la función auxiliar para determinar la lista duplicada más grande que arranca en p y q.
Ir manteniendo en Ldup la mayor de estas subslistas.
*/

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(finddup,vrbs);
  return 0;
}

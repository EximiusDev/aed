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

/*
  Escribir la función void priority_stack(list<list<int>> &LL, stack &S),
  que recibe una lista de listas, que representa las prioridades de las tareas
  por cada dispositivo y debe almacenar el resultado en la pila S,
  que representa la pila resultante que ordena todas las tareas mencionadas.
  
  Ejemplo:
  LL = { {3, 5, 2}, {4, 1}, {6, 9, 8}, {7, 1, 3} };
  S -> (top) 1 1 2 3 3 4 5 6 7 8 9  
*/
  
void priority_stack(list<list<int>> &LL, stack<int> &S) {
  // COMPLETAR AQUI...
  
  //stack<int> S2;
  list<int> L2;
  
  /// hago una sola lista auxiliar
  for (auto it = LL.begin(); it != LL.end(); it++){
    for (auto it2 = (*it).begin(); it2 != (*it).end(); it2++){
      L2.push_back(*it2);
    }
  }
    
  /// ORDENO la lista
    
  while( ! L2.empty() ){
    auto it1 = L2.begin();
    auto it2 = next(it1);
    
    while(it2 != L2.end()){
      if(*it2 > *it1){
        it1 = it2;
      }
      ++it2;
    }
    /// Pongo wn pila
    S.push(*it1);
    L2.erase(it1);
  }
  
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(priority_stack,vrbs);
  return 0;
}

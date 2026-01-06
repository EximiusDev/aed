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

void compact_queues(list<queue<int>> &LQ, int n) {
  // COMPLETAR AQUI....
  
  list<queue<int>>::iterator it = LQ.begin();
  queue<int> Q;
  
  list<queue<int>> L2;
  
  /*
  while(!LQ.empty()){
    
    
  }
  */
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(compact_queues,vrbs);
  return 0;
}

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
  
  
  for (auto it = LQ.begin(); it != LQ.end(); it++){
    queue<int> Q = *it;
    
    queue<int> Q2;
    
    int suma = 0;
    int cont = 0;
    
    if (Q.size() < n){
    
    while( ! Q.empty() ){
      suma = Q.front();
      Q.pop();
    }
    
    Q2.push(suma);
    
    *it = Q2;
    }
  }
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(compact_queues,vrbs);
  return 0;
}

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

void orden_prev(btree<int>& T, btree<int>::iterator it, list<int>&L){
  if(it == T.end() ) return;
  //cout <<". ";
  //cout <<*it <<" ";
  L.push_back(*it);
  orden_prev(T, it.left() , L );
  orden_prev(T, it.right() , L );
  
}

void recorrerABB(btree<int> &T,btree<int>::iterator it, int valor, comp_t comp ){
  
  if( it == T.end() ){
    T.insert(it, valor);
    return;
  }
  
  //if (valor < *it )
    if (comp(valor ,*it))
    recorrerABB( T, it.left(), valor, comp);
  else 
    recorrerABB( T, it.right(), valor, comp);
}

void abbpred(btree<int> &T, comp_t comp) {
  // COMPLETAR AQUI....
  list<int>L;
  orden_prev(T, T.begin() , L);
  T.clear();
  //L = {1, 3, 2};
  for(list<int>::iterator it_L = L.begin(); it_L != L.end(); it_L++){
    recorrerABB( T, T.begin(), *it_L, comp);
  }
  
  
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0,seed=1234;
  ev.eval<1>(abbpred,vrbs);
  // ev.evalr<1>(abbpred,seed,vrbs);
  return 0;
}

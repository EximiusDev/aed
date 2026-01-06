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
// Nombre: Bob Esponja
int DNI=23456789;

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
/*
void invertm(list<int> &L,int m) {
  // COMPLETAR AQUI....
  list<int> Laux;
  int cont = 0;
  auto it2 = Laux.begin();
  for(auto it = L.begin(); it != L.end(); it++){
    cont++;
    if(cont >= m or next(it) == L.end()){
      cont = 0;
      it2++;
    }
    Laux.insert(it2,*it);
    //while(cont < m or it != L.end()){
    //	
    //}
  }
  L = Laux;
} // */
void invertm(list<int> &L,int m) {
  // COMPLETAR AQUI....
  int iterations = int(L.size()/m);
  for (int i = 0; i<iterations; ++i){
    auto it_b = next(L.begin(), i*m);
    auto it_e = next(it_b, m);
    for (int j = 0; j<m; j++){
      int aux = *it_b;
      *it_b = *it_e;
      *it_e = aux;
      it_b++;
      it_e--;
    }
  }
}
//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(invertm,vrbs);
  return 0;
}

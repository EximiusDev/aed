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

void neg2pos(list<int>& L, map<int,list<int>>& M){
  // COMPLETAR AQUI...
  auto it_neg = L.begin();
  list<int> L_neg;
  for(auto it_L = L.begin(); it_L != L.end(); it_L++ ){
    if( *it_L < 0 ){
      
      it_neg = it_L;
      M[*it_neg];
      for(auto it_L2 = next(it_L); *it_L2 >= 0  && it_L2 != L.end(); it_L2++ ){
        M[*it_neg].push_back(*it_L2);
      }
      
    }
  }
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(neg2pos,vrbs);
  return 0;
}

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

int suma_absoluta(int a, int b){
  return abs(a-b);
}

// Funcion principal que calcula la sumatoria del producto cartesiano
int sumcartesian(set<int> &A, set<int> &B) {
  int suma=0;
  for(auto it_A = A.begin(); it_A != A.end(); it_A++){
    for(auto it_B = B.begin(); it_B != B.end(); it_B++){
      suma += suma_absoluta( *it_A , *it_B );
    }
  }
  return suma;
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(sumcartesian,vrbs);
  return 0;
}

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
// Nombre: Motto Bruno
int DNI=45507817;

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void concatsz(list<list<int>> &LL,list<int> &L) {
  list<list<int>>::iterator Long;
  while(!LL.empty()){
    Long=LL.begin();
    for( list<list<int>>::iterator it=LL.begin(); it!=LL.end(); ++it ) { 
      if((*it).size()>(*Long).size())Long=it;
    }
    L.insert(L.end(),(*Long).begin(),(*Long).end());
    LL.erase(Long);
  }
  // COMPLETAR AQUI ...
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(concatsz,vrbs);
  return 0;
}

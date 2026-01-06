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
  
void extract_prime(list<int> &L, queue<int> &Q) {
  list<int>listaprimos;
  bool primo;
  for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) {
    primo=true;
    if(*it<=1)continue;
    for(int i=2;i<*it-1;i++) {
      if(*it%i==0){
        primo=false;
        break;
      }
    }
    if(primo)listaprimos.push_back(*it);
  }
  list<int>::iterator it;
  list<int>::iterator mayor;
  while(!listaprimos.empty()){
    it=listaprimos.begin();
    mayor=listaprimos.begin();
    while(it!=listaprimos.end()){
      if(*it>*mayor)mayor=it;
      it++;
    }
    Q.push(*mayor);
    listaprimos.erase(mayor);
  }
  
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(extract_prime,vrbs);
  return 0;
}

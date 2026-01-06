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
void extract_div(list<int> &L, int div, stack<int> &P) {
	vector<int>v;
  for( list<int>::iterator it=L.begin(); it!=L.end(); ++it ) {
	  if(*it%div==0)v.push_back(*it);
  }
  while(!v.empty()){
	  auto mayor=v.begin();
	  for( vector<int>::iterator it=v.begin(); it!=v.end(); ++it ) { 
		  if(*mayor<*it)mayor=it;
	  }
	  P.push(*mayor);
	  v.erase(mayor);
  }
 
  
}

//---:---<*>---:---<*>- FINALIZA CODIGO FUNCION --:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs=0;
  ev.eval<1>(extract_div,vrbs);
  return 0;
}

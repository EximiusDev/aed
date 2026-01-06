#define USECHRONO
#undef HAVE_MPI
#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
#include <map>

using namespace aed;
using namespace std;
/*
template <typename T>
bool es_vecino(list<T>& L, T nodo) {
  
  for(auto it_L = L.begin(); it_L != L.end(); it_L++){
    if( *it_L == nodo) return true;
  }
  
  return false;
}
*/
void fill_ordprev(tree<int> &T, tree<int>::iterator it_T, list<int>::iterator  it_L,list<int> &L, int & fin) {
  
  //es_vecino(L, *C);
  if(it_L == L.end() ) return;
  if (it_T == T.end() )return;
  //L.push_back(*C);
  //fin = *it_L;
  if(it_L != L.end() ){
    //*it_T = *it_L;
    it_L++;
  }
  if(L.begin() != L.end() ){
    *it_T = *L.begin();
    L.erase(L.begin());
  }
  //else fin = true;
  
  fill_ordprev( T, it_T.lchild(), it_L, L , fin);
  //if(it_L != L.end() ) it_L++;
  fill_ordprev( T, it_T.right(), it_L, L, fin);
  //if(it_L != L.end() ) it_L++;
  
  
}

void fill_ordprev(tree<int> &T,list<int> &L) {
  // COMPLETAR AQUI...
  if(L.begin() == L.end() ) return;
  if( T.begin() == T.end() ) return; // si no es vacio
  list<int> L2 = L;
  tree<int>::iterator C = T.begin();
  list<int>::iterator it_L = L2.begin();
  int fin = *it_L ;
  fill_ordprev( T, C, it_L, L2, fin);
  
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void a_lo_ancho(graph& G, tree<char>& T){
  // COMPLETAR AQUI...
}

void intersect_map(map<int,list<int>> &A, map<int,list<int>> &B,map<int,list<int>> &C){
  // COMPLETAR AQUI...
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>

int main() {

  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;

  cout << "seed: 123" << endl;
  do {
    ev.eval<1>(fill_ordprev,vrbs);
    h1 = ev.evalr<1>(fill_ordprev,seed,vrbs);

    ev.eval<2>(a_lo_ancho,vrbs);
    h2 = ev.evalr<2>(a_lo_ancho,seed,vrbs);
    
    ev.eval<3>(intersect_map,vrbs);
    h3 = ev.evalr<3>(intersect_map,seed,vrbs);
    
    printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",
           seed,h1,h2,h3);
    
    cout << endl << "Siguiente seed: ";
  } while (cin>>seed);

  return 0;
}

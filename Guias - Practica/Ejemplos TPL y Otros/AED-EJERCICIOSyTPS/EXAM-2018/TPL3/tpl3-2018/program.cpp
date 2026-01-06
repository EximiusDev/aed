#define USECHRONO
#undef HAVE_MPI
#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
#include <map>

#include <btree.hpp>
#include <set>
using namespace aed;
using namespace std;

///Aux
void make_full(btree<int> &T, btree<int>::iterator p) {
  if(p==T.end())return;
  
  if((p.left()==T.end())xor(p.right()==T.end())){
    btree<int> aux;
    auto it=aux.begin();
    if(p.left()==T.end()){
      auto hd=p.right();
      it=T.splice(it,hd);
    }
    if(p.right()==T.end()){
      auto hi=p.left();
      it=T.splice(it,hi);
    }
    p=T.erase(p);
    p=T.splice(p,it);
    make_full(T,p);
    
  }else{
    make_full(T,p.left());
    make_full(T,p.right());
  }
  
}
///Wrapper
void make_full(btree<int> &T) {
  auto p=T.begin();
  make_full(T,p);
}

int suma_sub_arbol(btree<int>&T,btree<int>::iterator p){
  if(p==T.end())return 0;
  int suma=*p;
  suma+=suma_sub_arbol(T,p.left());
  suma+=suma_sub_arbol(T,p.right());
  return suma;
}

  
///aux
void max_subbtree(btree<int>&T,btree<int>::iterator p,int &Max){
  if(p==T.end())return;
  int suma=suma_sub_arbol(T,p);
  if(suma>Max)Max=suma;
  max_subbtree(T,p.left(),Max);
  max_subbtree(T,p.right(),Max);

}
  
  
///Wrapper
int max_subbtree(btree<int>&T){
  int max_suma=0;
  max_subbtree(T,T.begin(),max_suma);
  return max_suma;
}  
  

///interseccion

void set_intersection(set<int> &A,set<int> &B,set<int> &C){
  for(auto x:A){
    for(auto i:B){
      if(x==i){
        C.insert(C.end(),x);
        break;
      }
    }
  }
}
  
bool disjuntos(set<int>a,set<int>b){
  set<int>aux;
  set_intersection(a,b,aux);
  return(aux.empty());
}


int most_connected(vector< set<int> > &VS) {
  int max=0;
  int pos=0;
  for(int i=0;i<VS.size();i++) { 
    int cont=0;
    for(int j=0;j<VS.size();j++){
      if(i!=j){
        if(!disjuntos(VS[i],VS[j]))cont++;
      }
    }
    if(cont>max){
      max=cont;
      pos=i;
    }
  }
  
  return pos;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;

  do {

    ev.eval<1>(make_full,vrbs);
    h1 = ev.evalr<1>(make_full,seed,vrbs);

    ev.eval<2>(max_subbtree,vrbs);
    h2 = ev.evalr<2>(max_subbtree,seed,vrbs);

    ev.eval<3>(most_connected,vrbs);
    h3 = ev.evalr<3>(most_connected,seed,vrbs);

    printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",
           seed,h1,h2,h3);
    
    printf("\n\nIngrese un valor para la semilla:");
  } while (cin>>seed);

  return 0;
}

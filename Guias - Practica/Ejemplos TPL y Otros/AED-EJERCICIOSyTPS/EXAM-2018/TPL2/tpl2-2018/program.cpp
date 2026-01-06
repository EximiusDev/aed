#define USECHRONO
#undef HAVE_MPI
#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
#include <map>

#include <vector>
#include <numeric>
using namespace aed;
using namespace std;

template<typename T>
void show_list(const list<T> &L){
  cout << "[ ";
  for_each(L.begin(),L.end(),[](T v){cout << v << " ";});
  cout << "] \n";
}
///aux;
list<int> antecesores(tree<int>&T,tree<int>::iterator p, list<int> linaje,int nodo){
  if(p==T.end()){
    linaje.erase(linaje.begin(),linaje.end()); return linaje;
  }
  linaje.push_back(*p);
  if(*p==nodo)return linaje;
  p=p.lchild();
  bool encontrado=false;
  while(p!=T.end()){
    list<int>aux;
    aux=antecesores(T,p,linaje,nodo);
    if(aux.begin()!=aux.end()){
      encontrado=true;
      linaje=aux;
      break;
    }
    p++;
  }
  if(!encontrado)linaje.erase(linaje.begin(),linaje.end());
  return linaje;
}
///wrapper
void classify_relative(tree<int> &T,int n1,int n2,int &m1, int&m2) {
  // COMPLETAR AQUI....
  auto p=T.begin();
  list<int> linaje_n1,linaje_n2;
  linaje_n1=antecesores(T,p,linaje_n1,n1);
  linaje_n2=antecesores(T,p,linaje_n2,n2);
  for(int i=0;prev(linaje_n1.end(),i)!=linaje_n1.begin();i++) { 
    for(int j=0;prev(linaje_n2.end(),j)!=linaje_n2.begin();j++){
      if(*prev(linaje_n1.end(),i+1)==*prev(linaje_n2.end(),j+1)){
        m1=i;
        m2=j;
        return;
      }
    }
  }
  
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
///aux
void prom_path(tree<int> &T,tree<int>::iterator p,vector<int> &distancias,float level){
  if(p==T.end())return;
  p=p.lchild();
  if(p==T.end())distancias.push_back(level);
  level+=1;
  while(p!=T.end()){
    prom_path(T,p,distancias,level);
    p++;
  }
}
///wrapper
float prom_path(tree<int> &T) {
  vector<int>v;
  prom_path(T,T.begin(),v,0);
  float n=v.size();
  float promedio=accumulate(v.begin(),v.end(),0)/n;
  return promedio;
  
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
///aux;
void filtra_deps(map<string,list<string>> G,list<string> &necesarios,string paq) {
  for( list<string>::iterator it=necesarios.begin(); it!=necesarios.end(); ++it ) { 
    if(*it==paq)return;
  }
  necesarios.push_back(paq);
  auto it=G[paq].begin();
  while(it!=G[paq].end()){
    filtra_deps(G,necesarios,*it);
    it++;
  }
}
  


///wrapper;
void filtra_deps(map<string,list<string>> &G,list<string> &L) {
 list<string> necesarios; 
  for( list<string>::iterator it=L.begin(); it!=L.end(); ++it ) { 
    filtra_deps(G,necesarios,*it);
  }
  ///show_list(necesarios);
  map<string,list<string>>aux;
  for( list<string>::iterator it=necesarios.begin(); it!=necesarios.end(); ++it ) { 
    aux[*it]=G[*it];
  }
  G=aux;
  
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;

  do {

    ev.eval<1>(classify_relative,vrbs);
    h1 = ev.evalr<1>(classify_relative,seed,vrbs);

    ev.eval<2>(prom_path,vrbs);
    h2 = ev.evalr<2>(prom_path,seed,vrbs);

    ev.eval<3>(filtra_deps,vrbs);
    h3 = ev.evalr<3>(filtra_deps,seed,vrbs);

    printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",
           seed,h1,h2,h3);
    
    printf("\n\nIngrese un valor para la semilla:");
  } while (cin>>seed);

  return 0;
}

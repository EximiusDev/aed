#define USECHRONO
#include "eval.hpp"
#include <cassert>
#include <climits>
#include <cstdlib>
#include <stack>
#include <map>

using namespace aed;
using namespace std;

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void show_list(list<int>& L) {
  cout<<"(";
  for(typename list<int>::iterator it = L.begin(); it != L.end(); it++) {
    cout<<*it<<" ";		
  }
  cout<<")"<<endl;
}
///aux
void nodos_por_nivel(tree<int> &T, list<int> &cantnodos,tree<int>::iterator p,int nivel){
  if(p==T.end())return;
  if(next(cantnodos.begin(),nivel)==cantnodos.end()) cantnodos.insert(next(cantnodos.begin(),nivel),1);
  else *(next(cantnodos.begin(),nivel))+=1;
  p=p.lchild();
  nivel++;
  while(p!=T.end()){
    nodos_por_nivel(T,cantnodos,p,nivel);
    p++;
  }
}
void suma_nivel(tree<int> &T, list<float> &P,tree<int>::iterator p,int nivel) {
  if(p==T.end())return;
  auto aux=next(P.begin(),nivel);
  if(next(P.begin(),nivel)==P.end()) P.insert(aux,*p);
  else *aux=*aux+*p;
  p=p.lchild();
  nivel++;
  while(p!=T.end()){
    suma_nivel(T,P,p,nivel);
    p++;
  }
}
///wrapper
void prom_nivel(tree<int> &T, list<float> &P) {
  list<int>cant_nodos;
  auto p=T.begin();
  nodos_por_nivel(T,cant_nodos,p,0);
  suma_nivel(T,P,p,0);
  auto aux=cant_nodos.begin();
  for(int i=0;i<P.size();i++) { 
    *next(P.begin(),i)/=*next(aux,i);
  }
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
bool es_circuito(map<int,list<int>>&G,list<int>&L){
  for(list<int>::iterator it=L.begin(); it!=L.end(); ++it) { 
    list<int>aux= G[*it];
    bool adyacente=false;
    for( list<int>::iterator it2=aux.begin(); it2!=aux.end(); ++it2 ) { 
      if(it!=prev(L.end())){
        if(*it2==*next(it)){
          adyacente=true;
          break;
        }
      }else{
        if(*it2==*L.begin()){
          adyacente=true;
          break;
        }
      }
      
    }
    if(!adyacente)return false;
  }
  return true;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void map_graph(map<int,vector<int> > &Gin,map<int,int> &P,map<int,vector<int> > &Gout) {
  auto it=Gin.begin();
  while(it!=Gin.end()){
    vector<int>aux=it->second;
    for(int i=0;i<aux.size();i++) { 
      Gout[P[it->first]].push_back(P[aux[i]]);
    }
    it++;
  }
  it=Gout.begin();
  while(it!=Gout.end()){
   sort(it->second);
   it++;
  }
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {
  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;

  do {
    ev.eval<1>(prom_nivel,vrbs);
    h3 = ev.evalr<1>(prom_nivel,seed,vrbs);
    
    ev.eval<2>(es_circuito,vrbs);
    h1 = ev.evalr<2>(es_circuito,seed,vrbs);
    
    ev.eval<3>(map_graph,vrbs);
    h2 = ev.evalr<3>(map_graph,seed,vrbs);

    printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",
           seed,h1,h2,h3);
    
    printf("\n\nIngrese un valor para la semilla:");
  } while (cin>>seed);

  return 0;
}

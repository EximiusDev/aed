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
void fill_ordprev(tree<int>&T,list<int>&L,tree<int>::iterator p){
  if((p==T.end())or(L.begin()==L.end()))return;
  *p=*L.begin();
  L.erase(L.begin());
  p=p.lchild();
  while(p!=T.end()){
    fill_ordprev(T,L,p);
    p++;
  }
}
void fill_ordprev(tree<int> &T,list<int> &L) {
  auto p=T.begin();
  auto it=L.begin();
  fill_ordprev(T,L,p);
  
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void ya_existe(tree<char>T,tree<char>::iterator p,char c,bool &ta){
  if((p==T.end())or(ta))return;
  if(*p==c)ta=true;
  p=p.lchild();
  while(p!=T.end()){
    ya_existe(T,p,c,ta);
    p++;
  }
}
bool ya_existe(tree<char>T,char c){
  bool esta=false;
  ya_existe(T,T.begin(),c,esta);
  return esta;
}
void a_lo_ancho(graph& G, tree<char>& T,tree<char>::iterator p,char c){
  p=p.lchild();
  list<char>::iterator it=G[c].begin();
  while(it!=G[c].end()){
    if(!ya_existe(T,*it)){
      p=T.insert(p,*it);
      p++;
    }
    it++;
  }
}

bool completa_nivel(graph& G, tree<char>& T,int nivel,tree<char>::iterator p,int aux,tree<char>Taux){
  if(p==T.end())return false;
  ///conservo el arbol antes de los cambios
  p=p.lchild();
  aux++;
  while(p!=T.end()){
    if(aux==nivel)a_lo_ancho(G,T,p,*p);
    completa_nivel(G,T,nivel,p,aux,Taux);
    p++;
  }
  if(nivel==1){
    if(Taux==T)return false;
    else return true;
  }
  
}
  
void a_lo_ancho(graph& G, tree<char>& T){
  if(G.begin()==G.end());
  auto p=T.begin();
  char c=G.begin()->first;
  p=T.insert(p,c);
  a_lo_ancho(G,T,p,c);
  int nivel=1;
  bool continua=true;
  while(continua){
    cout<<nivel;
    continua=completa_nivel(G,T,nivel,p,0,T);
    nivel++;
  }
  
  
  
}
  //---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
void intersect_map(map<int,list<int>> &A, map<int,list<int>> &B,map<int,list<int>> &C){
  auto itA=A.begin();
  while(itA!=A.end()){
    if(B.find(itA->first)!=B.end()){
      list<int> bl=B[itA->first];
      list<int>::iterator itBL=bl.begin();
      list<int> al=itA->second;
      while(itBL!=bl.end()){
        bool esta=false;
        for( list<int>::iterator it=al.begin(); it!=al.end(); ++it ) { 
          if(*itBL==*it){
            esta=true;
            break;
          }
          if(*itBL<*it){
            break;
          }
        }
        if(!esta)itBL=bl.erase(itBL);
        else itBL++;
      }
      if(bl.begin()!=bl.end()){
        C[itA->first]=bl;
      }
    }
    itA++;
  }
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

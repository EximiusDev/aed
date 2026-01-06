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

void orden_prev(btree<char>& T, btree<char>::iterator it){
  if(it == T.end() ) return;
  //cout <<". ";
  cout <<*it <<" ";
  orden_prev(T, it.left() );
  orden_prev(T, it.right() );
  
}

int spaceship( btree<int> &T1, btree<int> &T2, btree<int>::iterator it1, btree<int>::iterator it2 ) {
  
  if( it1 == T1.end() ){
    if( it2 == T2.end() ) return 0;
    return -1;
  }
  if( it2 == T2.end() ) return 1;
  
  /// COMPARAR VALORES NODOS
  if( *it1 != *it2 ) return *it1 - *it2;
    
  /// RECURSIVO
  
  ///REVISAR LLAMADA A HIJOS 
  
  int hijo_izq, hijo_der;
  hijo_izq = spaceship( T1, T2, it1.left(), it2.left() );
  if (hijo_izq != 0) return hijo_izq;
  hijo_der = spaceship( T1, T2, it1.right(), it2.right() );
  if (hijo_der != 0) return hijo_der;
  
  /// SI LLAMADA A HIJOS != 0 return VALOR
  
  return 0;
}

int spaceship(btree<int> &T1,btree<int> &T2) {
  // COMPLETAR AQUI...
  btree<int>::iterator it1 = T1.begin();
  btree<int>::iterator it2 = T2.begin();
  /*
  if( it1 == T1.end() ){
    if( it2 == T2.end() ) return 0;
    return -1;
  }
  if( it2 == T2.end() ) return 1;
  */
  return spaceship( T1, T2, it1, it2);
  /// RECURSIVO
  
  //return 0;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
// Función auxiliar provista por la cátedra
list<pair<btree<char>,float>>::iterator getMin(list<pair<btree<char>,float>> & bosque){
  auto it = bosque.begin();
  list<pair<btree<char>,float>>::iterator itMini = it;
  it++;
  while(it!=bosque.end()){
    if(it->second<itMini->second){
      itMini = it;
    }
    it++;
  }
  return itMini;    
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
btree<char> makeHuffmanTree(list<pair<btree<char>,float>> & bosque){
  // COMPLETAR AQUI...
  
  while (bosque.size() > 1){
    pair<btree<char>,float> temp_huffman_arbol;
    btree<char>temp_arbol;
    float prob=0;
    temp_arbol.insert(temp_arbol.begin(), '.');
    
    list<pair<btree<char>,float>>::iterator it_min_bosque = getMin(bosque);
    //btree<char>::iterator it_min_arbol = it_min_bosque->first.begin();
    prob += it_min_bosque->second;
    
    //if(it_min_arbol != it_min_bosque->first.end() )
    //temp_arbol.insert(temp_arbol.begin().left(), *it_min_bosque->first.begin() );
    //bosque.erase(it_min_bosque);
    
    btree<char>::iterator it_min_arbol = it_min_bosque->first.begin();
    //btree<char>::iterator it_nodo_left = temp_arbol.begin().left();
    temp_arbol.splice( temp_arbol.begin().left() , it_min_arbol ); // alterativa
    bosque.erase(it_min_bosque);
    
    list<pair<btree<char>,float>>::iterator it_min_bosque2 = getMin(bosque);
    //btree<char>::iterator it_min_arbol2 = it_min_bosque2->first.begin();
    prob += it_min_bosque2->second;
    
    //if(it_min_arbol2 != it_min_bosque2->first.end() )
    //temp_arbol.insert(temp_arbol.begin().right(), *it_min_bosque2->first.begin() );
    //bosque.erase(it_min_bosque2);
    
    btree<char>::iterator it_min_arbol2 = it_min_bosque2->first.begin();
    //auto it_nodo_right = temp_arbol.begin().right();
    temp_arbol.splice( temp_arbol.begin().right() , it_min_arbol2  ); // alterativa
    bosque.erase(it_min_bosque2);
    
    temp_huffman_arbol.first = temp_arbol;
    temp_huffman_arbol.second = prob;
    
    //cout<<"prob: "<<prob<<" Orden prev:"<<endl;
    //orden_prev(temp_arbol, temp_arbol.begin());
    //cout<<endl;
    
    bosque.insert( bosque.end() , temp_huffman_arbol);
  }
  return  bosque.begin()->first;
  return btree<char>();
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>

void set_union(set<int> &A, set<int> &B, set<int> &C){
  //void set_union(set<int> &A, set<int> &B, set<int> &C){
  set<int>::iterator it_A = A.begin();
  set<int>::iterator it_B = B.begin();
  while(it_A != A.end() and it_B != B.end() ){
    
    if(*it_A == *it_B){
      C.insert(C.end(), *it_A );
      it_A++;
      it_B++;
    }
    else if(*it_A < *it_B){
      C.insert(*it_A);
      it_A++;
    }
    else if(*it_A > *it_B){
      C.insert(*it_B);
      it_B++;
    }
  }
  while( it_A != A.end() ){
    C.insert(*it_A);
    it_A++;
  }
  while( it_B != B.end() ){
    C.insert(*it_B);
    it_B++;
  }
}

void set_intersection(set<int> &A, set<int> &B, set<int> &C){
  //void set_intersection(set<int> &A, set<int> &B, set<int> &C){
  set<int>::iterator it_A = A.begin();
  set<int>::iterator it_B = B.begin();
  while(it_A != A.end() and it_B != B.end() ){
    
    if(*it_A == *it_B){
      C.insert(C.end(), *it_A ); //C.insert(*it_A);
      it_A++;
      it_B++;
    }
    else if(*it_A < *it_B){
      //C.insert(*it_A);
      it_A++;
    }
    else if(*it_A > *it_B){
      //C.insert(*it_B);
      it_B++;
    }
  }
}
int minCostSets(set<int>& U, vector<set<int>> S, map< set<int>,int >& costos, list<set<int>>& L, int pos){
  //cout<<"& ";
  //iterator_t find(elem_t x);
  
  set<int> acumulado;
  int peso_acum=0;
  
  //for(set<int>::iterator it_U = U.begin(); it_U != U.end(); it_U++ ){
  if(pos >= S.size() ) return INT_MAX;
  
  for(set<int>::iterator it_set_S = S[pos].begin(); it_set_S != S[pos].end(); it_set_S++ ){
    
    //set<int>::iterator it_set_S = S[pos].find(*it_U); // busco un elemento del Universal en S[pos]
    set<int>::iterator it_U = U.find(*it_set_S); // busco un elemento de S[pos] en el Universal
    
    if(it_U != U.end() ){ // encontro el elemento
      //cout<<"/ ";
      //acumulado.insert(*it_U);
      //it_U = U.erase(it_U);
      L.insert( L.end() , S[pos] );
      auto it_map_c =  costos.find(S[pos]);
      if(it_map_c == costos.end() )cout<<"ERROR ";
      peso_acum += it_map_c->second;
      U.erase(*it_U);
      //cout<<"= ";
      for(set<int>::iterator it_set_S2 = S[pos].begin(); it_set_S2 != S[pos].end(); it_set_S2++ ){
        it_U = U.find(*it_set_S2);
        U.erase(*it_U);
      }
      break;
      ///peso_acum += minCostSets( U, S, costos, L, ++pos ); 
      //return peso_acum;
    }
    else{
      
      // break ????
      //peso_acum += minCostSets( U, S, costos, L, ++pos );
    }
    
    if(U.empty() ){
      // break; o  return costos de S[pos]
      return peso_acum;
    }
  }
  if(U.empty() ){
    // break; o  return costos de S[pos]
    return peso_acum;
  }
  //cout<<"( ";
  peso_acum += minCostSets( U, S, costos, L, ++pos );
  return peso_acum;
  //cout<<") ";
}
  
int minCostSets(set<int>& U, vector<set<int>>& S, map< set<int>,int > & costos) {
  // COMPLETAR AQUI...
  list<set<int>> L;
  set<int> Univ = U;
  int acumula_costos=0;
  int menor_costo=INT_MAX;
  for(unsigned int pos=0;pos<costos.size() ;pos++) { 
    //cout<<"$ ";
    acumula_costos += minCostSets( U, S, costos, L, pos );
    //cout<<"!!! ";
    if(acumula_costos == INT_MAX) {
      if (menor_costo == INT_MAX ) return INT_MAX;
    }
    if(U.empty() ){
      if(acumula_costos < menor_costo){
        menor_costo = acumula_costos;
        acumula_costos = 0;
        U = Univ;
      }
    }
  }
  
  //cout<<endl;
  //cout<<endl;
  return menor_costo;
}

//---:---<*>---:---<*>---:---<*>---:---<*>---:---<*>
int main() {

  Eval ev;
  int vrbs = 0;
  int seed = 123;
  int h1=0,h2=0,h3=0;

  // Para el examen final
  cout << "seed: 123" << endl;
  do {
    ev.eval<1>(spaceship,vrbs);
	  h1 = ev.evalr<1>(spaceship,seed,vrbs);
    
	  ev.eval<2>(makeHuffmanTree,vrbs);
	  h2 = ev.evalr<2>(makeHuffmanTree,seed,vrbs);
    
    ev.eval<3>(minCostSets,vrbs);
    h3 = ev.evalr<3>(minCostSets,seed,vrbs);

    printf("S=%03d -> H1=%03d H2=%03d H3=%03d\n",
           seed,h1,h2,h3);
    
    cout << endl << "Siguiente seed: ";
  } while (cin>>seed);

  return 0;
}

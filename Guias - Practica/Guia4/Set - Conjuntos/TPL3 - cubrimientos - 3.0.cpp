#include <iostream>
#include <set>

#include <list>
using namespace std;

void show_set(set<int> A)
{
	cout << "{ ";
	for (auto i:A)
	{
		cout << i <<" ";		
	}
	cout << "}" << endl;
}

//version simple pero no eficiente
// O(n) = n log n

/*
1) Operaciones. Escribir las funciones
a void set_union(set<T> &A,set<T> &B,set<T> &C);
b void set_intersection(set<T> &A,set<T> &B,set<T> &C);
c void set_difference(set<T> &A,set<T> &B,set<T> &C);
en terminos de los restantes metodos de la interfase de set.
*/
template<typename Q>
void set_union(set<Q> &A, set<Q> &B, set<Q> &C){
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
template<typename W>
void set_intersection(set<W> &A, set<W> &B, set<W> &C){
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
template<typename T>
void set_difference(set<T> &A, set<T> &B, set<T> &C){
//void set_difference(set<int> &A, set<int> &B, set<int> &C){
	set<int>::iterator it_A = A.begin();
	set<int>::iterator it_B = B.begin();
	while(it_A != A.end() and it_B != B.end() ){
		//cout<<*it_A<<" ";
		if(*it_A == *it_B){
			//C.insert(C.end(), *it_A );
			it_A++;
			it_B++;
		}
		else if(*it_A < *it_B){
			//cout<<*it_A<<" ";
			C.insert(*it_A);
			it_A++;
		}
		else if(*it_A > *it_B){
			//C.insert(*it_B);
			it_B++;
		}
		
	}
	while( it_A != A.end() ){
		C.insert(*it_A);
		it_A++;
	}
}
/// ////////////////////////////////////////////////////////////////////////////////////


bool iguales(list<int>S1, list<int>S2){
	auto it_set2 = S2.begin();
	for(auto it_set1 = S1.begin(); it_set1 != S1.end(); it_set1++){
		if(it_set2 == S2.end() ) return false;
		if(*it_set2 != *it_set1) return false;
		it_set2++;
	}
	if(it_set2 != S2.end()) return false;
	return true;
}
bool iguales(set<int>S1, set<int>S2){
	auto it_set2 = S2.begin();
	for(auto it_set1 = S1.begin(); it_set1 != S1.end(); it_set1++){
		if(it_set2 == S2.end() ) return false;
		if(*it_set2 != *it_set1) return false;
		it_set2++;
	}
	if(it_set2 != S2.end()) return false;
	return true;
}

bool cubre_todo(list<set<int>>&L, set<int>& U){ // todo los valores de L estan incluidos en U
	set<int>univ_parcial;
	for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
		for(auto it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
			
			///if(U.find( *it_set ) == U.end() ) return false;
			univ_parcial.insert(*it_set);
			
		}
		/*
		for(auto it_U = U.begin(); it_U != U.end(); it_U++){
		if(it_L_set->find( *it_U ) == it_L_set->end() ) //return false;
		}*/
	}
	if( iguales(univ_parcial, U) )return true;
	return false;
}
	

bool conjunto_esta_incluido(list<set<int>> L , list<list<set<int>>>& P){ // si L esta en P
	list<int>todo_L;
	for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
		for(auto it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
			todo_L.push_back(*it_set);
			//if(U.find( *it_set ) == U.end() ) 
			//U.insert(*it_set);
		}
	}
	
	for(list < list<set<int>> >::iterator it_P_list_set = P.begin(); it_P_list_set != P.end(); it_P_list_set++){
		list<int>todo_L_de_P;
		
		for(list<set<int>>::iterator it_L_set = it_P_list_set->begin(); it_L_set != it_P_list_set->end(); it_L_set++){
			
			for(set<int>::iterator it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
				todo_L_de_P.push_back(*it_set);
				//if(U.find( *it_set ) == U.end() ) 
				//semi_univ_de_conj.insert(*it_set);
			}
		}
		if(iguales(todo_L_de_P, todo_L) ) return true;
		
	}
	return false;
}
	
	
///void subK(set<int> &S,set<int>::iterator itS, int k, list<set<int>> &L, set<int> s) 
void subK( list<set<int>> &L , list<set<int>>::iterator itL, set<int>&U, list<list<set<int>>>& P, list<set<int>> s) 
{	
	
	//if ( cubre_todo(s, U) ) // si s contiene al universal /// si s no esta en P
	//{			
		/// agregamos a la lista y salimos
		//cout<<"="<<endl;
		if(!conjunto_esta_incluido(s, P) ){
			P.push_back(s);
			return;
		}
		//return;
	//}
	
	//P.push_back(s);
	if (itL == L.end()) 
	{
		return; 
	}
	
	///recursion		
	list<set<int>> s_sin = s;
	list<set<int>> s_con = s;
	
	s_con.insert(s_con.end(), *itL );
	
	
	subK(L, next(itL), U, P, s_sin);		
	subK( L, next(itL), U, P, s_con);	
	//subK( L, L.begin(), U, P, s );
}
	
	
int cubrimientos(list<set<int>> &L) {
	// COMPLETAR AQUI...
	//cout<<"||"<<endl;
	if(L.size() <= 1) return 1;
	int cubridos=0;
	set<int>U;
	for(auto it_L_set = L.begin(); it_L_set != L.end(); it_L_set++){
		for(auto it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
			
			//if(U.find( *it_set ) == U.end() ) 
			U.insert(*it_set);
		}
		
	}
	//cout<<endl;
	//show_set(U);
	//cout<<endl;
	list < list<set<int>> > P; // CONJUNTO POTENCIA DE L (todas las combinaciones posibles de conjuntos en L).
	
	list<set<int>> s;	
	///subK(S,S.begin(),k,L,s); // s va a ser list<set<int>> s // k es la condicion de corte (s tiene todos los elementos de U) // L es P (conj potencia)
	subK( L, L.begin(), U, P, s ); // s va a ser list<set<int>> s // k es la condicion de corte (s tiene todos los elementos de U) // L es P (conj potencia)
	//cout<<"!"<<endl;
	//Para cada p de P, hacer la unión de los conjuntos en cada p y determinar si es cubrimiento de U. De serlo, incrementar en uno el contador.
	
	for(list < list<set<int>> >::iterator it_P_list_set = P.begin(); it_P_list_set != P.end(); it_P_list_set++){
		set<int>semi_univ_de_conj;
		//cout<<P.size()<<endl;
		for(list<set<int>>::iterator it_L_set = it_P_list_set->begin(); it_L_set != it_P_list_set->end(); it_L_set++){
			//cout<<"%"<<endl;
			//cout<<endl;
			//show_set(*it_L_set);
			//cout<<endl;
			
			for(set<int>::iterator it_set = it_L_set->begin(); it_set != it_L_set->end(); it_set++){
				
				//if(U.find( *it_set ) == U.end() ) 
				semi_univ_de_conj.insert(*it_set);
			}
		}
		//cout<<endl;
		if ( cubre_todo(*it_P_list_set, U) ){
			cubridos++;
		}
		
	}
	
	
	
	//return P.size();
	return cubridos;
}

	
int main()
{
	list<set<int>> L;
	//L = {{1,2},{2,3},{3}};/// => 3 // i.e. {{1,2},{2,3}},{{1,2},{3}},{{1,2}.{2,3},{3}}
	//L = {}; /// => 1 // i.e. {}
	//L = {{1}}; /// => 1 // i.e. {1}
	//L = {{1},{2},{3}}; /// => 1 // i.e.{{1},{2},{3}}
	L = {{1},{2},{1,2,3}}; /// => 4 // {{1},{1,2,3}},{{2},{1,2,3}},{{1},{2}{1,2,3}},{1,2,3}}
	
	
	cout<<endl;
	cout<<cubrimientos(L);
	cout<<endl;
	///show_set(C);
	///C.clear();
	
	/*
	set<int> A = {1,2,3,4,9};
	set<int> B = {3,4,5,6};
	*/
	/*
	set<int> A = {1,2,3,4};
	set<int> B = {3,4,5,6};
	
	set<int> C;
	
	set_union(A,B,C);
	show_set(C);
	C.clear();
	
	set_intersection(A,B,C);
	show_set(C);
	C.clear();
	
	set_difference(A,B,C);
	show_set(C);
	*/
	
	return 0;
}

#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

/* 
Iteradores: objetos auxiliares para referenciar
elementos y rangos dentro de un contenedor.
ej:		vector<int>::iterator it

Contenedores: estructuras de datos que
almacenan colecciones de otros objetos.
ej:		vector<int> v1;

Algoritmos: funciones que operan sobre rangos
dentro de los contenedores.
ej:		sort(v.begin(),v.end());
*/

int main() {
	int n = 1500;
	vector<float> v(n,0);
	
	cout<<"Usando un for con it: "<<endl;
	for( vector<float>::iterator it = v.begin(); it != v.end(); ++it ) { // for( vauto it = v.begin(); it != v.end(); ++it ) {
		float *puntero;
		*puntero = *it; // iguala el dato almacenado en el iterador [it] en el puntero (el dato del puntero no la direccion de memoria) 
		cout<<&it<<" - "<<&it<<" : "<<*it<<endl;
	}
	
	cout<<endl;
	/*
	cout<<endl;
	
	int cont=0;
	cout<<"Usando un for corto: "<<endl;
	for(float x : v) { 
		//x = rand()%100;
		cout<<cont<<".  "<<&x<<" : "<<x<<endl;
		cont++;
	}
	*/
	return 0;
}


/*

int main() {
	
	int n = 15;
	
	vector<float> v(n,0);
	
	cout<<"Usando un for con i: "<<endl;
	
	for(unsigned int i=0;i<v.size();i++) { 
		v [i] = rand()%1000/10.0f;
		cout<<i<<".  "<<&(v[i])<<" : "<<v[i]<<endl;
	}
	
	cout<<endl;
	
	cout<<"Usando un for con it: "<<endl;
	for( vector<float>::iterator it=v.begin(); it!=v.end(); ++it ) { 
		cout<<&it<<" : "<<*it<<endl;
	}
	
	
	
	cout<<endl;
	
	int cont=0;
	cout<<"Usando un for corto: "<<endl;
	for(float x : v) { 
		//x = rand()%100;
		cout<<cont<<".  "<<x<<endl;
		cont++;
	}
	
	/*
	for( auto::iterator it=v.begin(); it!=v.end(); ++it ) { 
		*(v + it)= rand()%100;
	}	*/
	/*
	cout<<endl;
	
	auto itmin = min_element(v.begin(),v.end());
	auto itmax = max_element(v.begin(),v.end());
	
	cout<<"min "<<&itmin<<" : "<<*itmin<<endl;
	cout<<"MAX "<<&itmax<<" : "<<*itmax<<endl;
	
	float suma = accumulate(v.begin(),v.end(),0);
	cout<<"Suma "<<suma<<endl;
	
	float promedio = suma*1.0/v.size();
	cout<<"Promedio "<<promedio<<endl;
	
	cout<<endl;
	
	vector<float>v2;
	v2 = v;
	sort(v2.begin(),v2.end());
	
	for(unsigned int i=0;i<v2.size();i++) { 
		cout<<i<<".  "<<v2[i]<<endl;
	}
	
	float mediana = v2[v2.size()/2];
	cout<<"Mediana "<<mediana<<endl;
	
	float buscado = 10;
	
	auto itbuscar = find(v.begin(),v.end(),buscado);
	cout<<"Valor buscado "<<&itbuscar<<" : "<<*itbuscar<<endl;
	
	return 0;
}
*/

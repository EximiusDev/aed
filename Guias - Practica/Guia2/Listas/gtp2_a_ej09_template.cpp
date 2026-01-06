#include <iostream>
#include <list>

using namespace std;

void show_list(list<int>& L){
	cout<<"(";
	for(auto it = L.begin();it!=L.end();it++){
		cout<<*it<<" ";		
	}
	cout<<")"<<endl;
}
	
	bool menor(int x, int y){
		return true;
	}
		
		bool mayor(int x, int y){
			return true;
		}
			
			bool distance(int x,int y){
				return true;
			}
				
				void ordena(list<int> &L, bool (*f)(int,int)){	
				}
				
				int main() {
					
					cout<<endl<<"Lista: "<<endl;
					list<int> L2 = {1, 2, 3, -2, 4, -7, 7, -5, 6, 9};
					show_list(L2);
					
					cout<<endl<<"Ordenamientos: (menor)"<<endl;
					ordena(L2,menor);
					show_list(L2);
					
					cout<<endl<<"Ordenamientos: (mayor)"<<endl;
					ordena(L2,mayor);
					show_list(L2);
					
					cout<<endl<<"Ordenamientos: (dist)"<<endl;
					ordena(L2,distance);
					show_list(L2);
					
					return 0;
				}

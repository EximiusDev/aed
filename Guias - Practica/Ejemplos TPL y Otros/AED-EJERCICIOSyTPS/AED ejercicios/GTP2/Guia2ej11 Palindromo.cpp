#include <iostream>
#include <list>
#include <cstring>
using namespace std;
bool is_palindromo(char* S){
	list<char>l;
	for(unsigned int i=0;i<strlen(S);i++){
		if(S[i]!=' ')l.push_back(S[i]);
	}
	auto it1=l.begin(),it2=prev(l.end());
	while((it1!=it2)and(it2!=prev(it1))) { 
		if(*it1!=*it2)return false;
		it1++;it2--;
	}
	return true;
}
int main() {
	char S [60]="alli si maria avisa y asi va a ir a mi silla";
	if(is_palindromo(S)){
		cout<<"Es Palindromo";
	}else{ cout<<"No es Palindromo";}
	return 0;
}


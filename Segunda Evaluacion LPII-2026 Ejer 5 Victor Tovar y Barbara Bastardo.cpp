/*

Realice un programa que lea una palabra y determine si es un palíndromo. En 
este ejercicio puede usar funciones de la biblioteca string.


*/


#include<iostream>
#include<conio.h>
#include <string>
using namespace std;

int main(){
	
	char opc;
	string palabra;

	
	do{
	cout<<"Escriba una palabra de su agrado:"<<endl;
	cin>>palabra;
	
	
	string Locontrario;
	
	for(int i=palabra .length() - 1 ;i>=0;i--){
	Locontrario=Locontrario+palabra[i];
	}
	if(palabra == Locontrario){
	cout<<"Si es un polindromo"<<endl;
	
	}else{
	cout<<"No es un polindromo"<<endl;
	}
	
	
		
		
		
	cout<<"Desea continuar con este con la ejecucion(s/n)"<<endl;
	opc = getch();
	cout<<endl;		
		
	}while(opc == 's' || opc =='S');
	
	
	
	return 0;	
}
	

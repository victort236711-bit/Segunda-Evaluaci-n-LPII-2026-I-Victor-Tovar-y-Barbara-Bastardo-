/*

4) Realice un programa que permita leer n números y luego calcule la suma total, 
el promedio y cuál era el mayor de todos. No se permite usar arreglos, ni funciones 
en este ejercicio.


*/


#include<iostream>
#include<conio.h>
using namespace std;

int main(){
	
	cout<<"Bienvenidos a este programa de leer numeros para que calcule la suma total"<<endl<<endl;
	
	
	char opc;	
	int numeroMayor=0;
	float contadorNumeros=0;
	float sumatotal=0;
	float promedio=0;
	float numeros=0;
	
	do{
	
	cout<<"Ingrese un  numero cualquiera de su agrado:"<<endl;
	cin>>numeros;
	sumatotal=sumatotal+numeros;
	contadorNumeros++;
	
	if(numeros>numeroMayor){
	numeroMayor=numeros;
	}
	
		
		
		
	cout<<"Desea continuar con este con la ejecucion(s/n)"<<endl;
	opc = getch();
	cout<<endl;	
		
		
	}while(opc == 's' || opc =='S');
	
	promedio=sumatotal/contadorNumeros;
	
	cout<<"El promedio de los numeros que usted ah ingresado es:"<<promedio<<endl;
	cout<<"La suma total de los numeros que usted a metido es:"<<sumatotal<<endl;
	cout<<"El numero mayor que ingreso es:"<<numeroMayor<<endl;
	
	
	return 0;
}

/*

Realice un programa que permita mostrar en pantalla un listado de notas con los nombres de los estudiantes que las poseen,
cualfue la nota más alta de entre todas, cuál fue la más baja y cuál es el promedio del salón. No se permite usar arreglos,
ni funciones en este ejercicio.

*/

#include<iostream>
#include <conio.h>
#include <string>
using namespace std;

int main (){
	char opc;
	
	
	
	do{
	
	char nombre;
	int notaAlta=-1;
	int notaBaja=20;
	int  nota;
	int suma=0;
	float promedio=0;
	int numeroEstudiante;
	
	
	
	float sumatoriaNota;
	
	cout<<"Ingrese la cantidad de estudiantes que hay :"<<endl;
	
	cin>>numeroEstudiante;
	
	for(int i=0; i<numeroEstudiante;i++){
		
		
	cout<<"Ingrese las notas aqui  "<<"Notas"<<i+1<<"----:";
	cin>>nota;
	
	if(i == 0){
	notaAlta=nota;
	}
	else if(nota>notaAlta){
	notaAlta=nota;
	
	
}
if(i == 0){
    notaBaja = nota;
    } else if(nota < notaBaja){
    notaBaja = nota;
    }
    
    suma+=nota;
}

    
promedio = (float)suma / numeroEstudiante;
	cout << "Nota mas alta: " << notaAlta << endl;
	cout << "Nota mas baja: " << notaBaja << endl;
	cout << "Promedio del salon: " << promedio << endl;
	
	cout<<"Deseas continuar con la ejecucion (s/n):"<<endl;
    opc = getch();
    cout << endl;  
	}	while( opc == 's' || opc == 'S' );	
	
	
		
	return 0;
}





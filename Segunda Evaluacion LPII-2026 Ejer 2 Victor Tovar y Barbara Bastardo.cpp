/*

2)"Escriba, compile y ejecute un programa en C++ que emplee instrucciones repetitivas para determinar el número de
vehículos cuyo precio de venta sea menor de 25.000$, entre 75.000$ y 120.000$ y mayores de $ 120.000$ de un total de n ventas 
realizadas mensualmente ingresada por teclado. No se permite usar arreglos,ni funciones en este ejercicio.

*/

#include<iostream>
#include<conio.h>
using namespace std;

int main(){
	
	int contadorVentasBajas=0;
	int contadorVentasMedias=0;
	int contadorVentasAltas=0;
	int precioInicial=0;
	char opc;
	int contadorVentas=0;
	
	cout<<"Bienvenidos a este programa de ventas de Vehiculos"<<endl<<endl;
	do{
	
	cout<<"Cual fue el precio de  venta de vehiculos N#"<<contadorVentas+1<<endl;
	cin>>precioInicial;
	
	if(precioInicial<=0){
	cout<<"El monto es invalido "<<endl;
	}
	else if(precioInicial <=25000){
	contadorVentasBajas++;
	contadorVentas++;
	
	}
	else if(precioInicial >=75000 && precioInicial <= 120000){
	contadorVentasMedias++;
	contadorVentas++;
	}
	else if(precioInicial> 120000){
	contadorVentasAltas++;
	contadorVentas++;
	}
	
			
	cout<<"Desea continuar con este con la ejecucion(s/n)"<<endl;
	opc = getch();
	cout<<endl;
		
	}while(opc == 's' || opc == 'S'   );
	cout<<"Se han vendido un total de:"<<contadorVentasBajas<<"Vehiculos de un precio menor de 25.000"<<endl;
	cout<<"Se han vendido un total de:"<<contadorVentasMedias<<"Vehiculos de un precio entre los 75.000 y 120.000"<<endl;
	cout<<"Se han vendido un total de:"<<contadorVentasAltas<<"Vehiculos de un precio mayor de 120.000"<<endl;
	
	
	return 0;
}

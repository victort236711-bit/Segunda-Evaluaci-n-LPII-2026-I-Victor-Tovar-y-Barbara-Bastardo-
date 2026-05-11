
/*
1) Realice  un programa que permita convertir de numeros romanos a enteros.
Para este programa no puede usar maps/diccionarios/tablas hash, solo sentencias 
repetitivas ,para evitar repeticion de codigos , para este ejercicios puede usar
 dos funciones (si lo desea)(sin contar el main )
*/




#include <iostream>
#include <conio.h>
using namespace std;

int main() {
    char opc; 
    
    cout << "Bienvenidos a este programa de pasar numeros romanos a enteros" << endl << endl;
    
    do {    
    char romano[15];
    cout << "Ingrese un numero romano en Mayuscula: "<<endl;
    cin >> romano;
    int total = 0;
    int opcion1 = 0;
    int opcion2 = 0;
    bool error = false;
    
    
    for (int i = 0; romano[i] != '\0'; i++) {
          
    switch (romano[i]) {
    case 'I': opcion1 = 1; 
	break;
    case 'V': opcion1 = 5;
	break;
    case 'X': opcion1 = 10;
	break;
    case 'L': opcion1 = 50;
	break;
    case 'C': opcion1 = 100;
	break;
    case 'D': opcion1 = 500;
	break;
    case 'M': opcion1 = 1000;
	break;
    default:  error = true; break; 
    }
    if (error) break;
    
           
    if (romano[i + 1] != '\0') {
    switch (romano[i + 1]) {
    case 'I': opcion2 = 1; break;
    case 'V': opcion2 = 5; break;
    case 'X': opcion2 = 10; break;
    case 'L': opcion2 = 50; break;
    case 'C': opcion2 = 100; break;
    case 'D': opcion2 = 500; break;
	case 'M': opcion2 = 1000; break;
    default:  opcion2 = 0; break;
    }
    
    if (opcion1 < opcion2)
    total -= opcion1;
    else
    total += opcion1;
    } else {
           
		      
    total += opcion1;
    }
    }
    
    if (error) {
    cout << "Error: Ingreso uno de los caracteres mal." << endl;
    } else {
    	
    cout << "El numero entero es: " << total <<endl <<endl;
    }
    
    cout << "Deseas continuar con la ejecucion (s/n): "<<endl;
    opc = getch();
    cout <<endl;  

    } while (opc == 's' || opc == 'S');

    return 0;
}

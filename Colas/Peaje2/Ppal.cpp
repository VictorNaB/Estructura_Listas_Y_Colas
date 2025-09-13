#include<iostream>
#include "ColaEnt.h"



using namespace std;

Peaje pj;
void ingresarvehiculo(Peaje*pj){
	vehiculo v;
	cout<<"Por favor ingrese el modelo del vehiculo:";cin>>v.modelo;
	cout<<"Por favor ingrese el tipo del vehiculo:";cin>>v.tipo;
	cout<<"Por favor ingrese su placa:";cin>>v.placa;
	cout<<"Por favor ingrese el valor a pagar:";cin>>v.valorpagar;
	pj->insertar(v);
	
}










int main(){
	string menu="\n1.Agregar taxi:\n2.Ingrese la placa del taxi a buscar:\n3.promedio de la tarifa del taxi:\n4.Mostrar la empresas afiliadas a los taxi:";
	int op=0;
	Peaje pj;
	do{
		
		cout<<menu;cin>>op;
		switch(op){
			case 1:
				ingresarvehiculo(&pj);
				break;
			case 2:
				
				break;
			case 3:
				
				break;
			case 4:
				break;
			case 5:
				break;
		
		}
		
	}while(op!=5);
	
	
	return 1;
}
	
	

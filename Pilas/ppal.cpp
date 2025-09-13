#include <iostream>
#include "PilaEnt.h"

using namespace std;
void llenarPila(PilaEnt*pila, int n){
	int dato;
	for(int i=0; i<n; i++){
		cout<<"digite dato"; cin>>dato;
		pila->insertar(dato);
	}
}
int positivos(PilaEnt pila){
	int pos=0;
	int dato;
	while(!pila.vacia()){
		dato=pila.obtener();
		if(dato>0){
			pos++;
		}
		pila.eliminar();
	}
return pos;
}
PilaEnt copiar(PilaEnt pila){
	PilaEnt aux;
	PilaEnt copia;
	while(!pila.vacia()){
		aux.insertar(pila.obtener());
		pila.eliminar();
	}
	while(!aux.vacia()){
		copia.insertar(aux.obtener());
		aux.eliminar();
	}
	return copia;
}
void baseXtope(PilaEnt *pila){
	PilaEnt aux;
	int nb;
	int nt;
	nb=pila->obtener();pila->eliminar();
	while(!pila->vacia()){
	aux.insertar(pila->obtener());
	pila->eliminar();
}
nt=aux.obtener(); aux.eliminar();
pila->insertar(nb);
while(!aux.vacia()){

pila->insertar(aux.obtener());
aux.eliminar();
}
pila->insertar(nt);
}

void eliminar(PilaEnt*pila){
	
	
	
	
}

void eliminar(PilaEnt*pila,int dato){
	PilaEnt aux;
	while(!pila->vacia()){
		if(pila->obtener()!=dato){
			aux.insertar(pila->obtener());
		}
		pila->eliminar();
	}
	while(!aux.vacia()){
		pila->insertar(aux.obtener());
		aux.eliminar();
	}
	
}

int main(){
	PilaEnt pila;
	int n;
	cout<<"digite n"; cin>>n;
	llenarPila(&pila, n);
	pila.mostrar();
	int pos=positivos(pila);
	cout<<"\n # positivos es "<<pos;
	PilaEnt pilcop=copiar(pila);
	pilcop.mostrar();
	baseXtope(&pila);
	cout<<"\n";
	pila.mostrar();
	int dato;
	cout<<"Digita:";cin>>dato;
	eliminar(&pila,dato);
	pila.mostrar();
	return 1;
}







#include <iostream>
#include "PilaEnt.h"

using namespace std;
void llenarPila(PilaEnt *pila, int n){
	int dato;
	for(int i=0;i<n;i++){
		cout<<" Digitar dato ";cin>>dato;
		pila->insertar(dato);
	}
}
int numPositivos(PilaEnt pila){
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
	int nbase=pila->obtener(); pila->eliminar();
	int ntope;
	while(!pila->vacia()){
		aux.insertar(pila->obtener());
		pila->eliminar();
	}
	ntope=aux.obtener();aux.eliminar();
	pila->insertar(nbase);
	while(!aux.vacia()){
		pila->insertar(aux.obtener());
		aux.eliminar();
	}
	pila->insertar(ntope);
	
}
void eliminar(PilaEnt *pila, int x){
	PilaEnt aux;
	while(!pila->vacia()){
		int dato= pila->obtener();
		if(dato!=x){
			aux.insertar(dato);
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
	cout<<" Digite n ";cin>>n;
	llenarPila(&pila, n);
	pila.mostrar();
	//cout<<"\n#positivos "<<numPositivos(pila);
	//cout<<"\n";
	//PilaEnt pilcop=copiar(pila);
	baseXtope(&pila);
	cout<<"\n";
	pila.mostrar();
	int x;
	cout<<"Digita dato a eliminar ";cin>>x;
	eliminar(&pila,x);
	pila.mostrar();
	return 1;
}

//	Promedio de datos en la Pila
//	N-Plicar La pila
//	Dado 2 pilas decir si son iguales




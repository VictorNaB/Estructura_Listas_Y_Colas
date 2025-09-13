#include <iostream>
#include "PilaEnt.h"

using namespace std;

void PilaEnt::insertar(int x){
	tope++;
	pila[tope]=x;
}
void PilaEnt::mostrar(){
	for(int i=tope;i>=0;i--){
		cout<<pila[i]<<"\n";
	}
}
bool PilaEnt::vacia(){
	if(tope==-1)
		return true;
	else
		return false;	
}

int PilaEnt::cantidad(){
	return tope+1;
}
int PilaEnt::obtener(){
	if(tope!=-1)
	  return pila[tope];
	else
	  return -1;
}
void PilaEnt::eliminar(){
	if(!vacia()){
		tope--;
	}
}







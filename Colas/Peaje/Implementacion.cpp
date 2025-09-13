#include<iostream>
#include "PilaEnt.h"

using namespace std;


void Peaje::insertar(vehiculo x){
	if(vacia()){
		p++;
	}else
		cola[u]=x;

}


void Peaje::eliminar(){
	if(!vacia()){
		if(p==u){
			p=u=-1;
		}else
			p++;
	}
	
}

int Peaje::cantidad(){
	if(vacia()){
		return 0;
	}else
		return u-p+1;
	
}


vehiculo Peaje::obtener(){
	vehiculo v;
	if(!vacia()){
		return cola[p];
	}else
		return v;
	
	
}



bool Peaje::vacia(){
	return p==-1;
	
}








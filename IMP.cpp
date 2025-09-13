#include <iostream>
#include "ColaVacunas.h"
using namespace std;

bool ColaVacuna::colaVacia(){
	return (ptr==NULL);
}
int ColaVacuna::cantidad(){
	NodoPer *p=ptr;
	int c=0;
		while(p!=NULL){
			c++;
			p=p->sig;
		}
		return c;
}
void ColaVacuna::mostrar(){
	if(!colaVacia()){
		NodoPer *p=ptr;
		while(p!=NULL){
			cout<<p->dato.nombre<<" ";
			cout<<p->dato.sexo<<" ";
			cout<<p->dato.edad<<"\n";
			p=p->sig;
			
		}
	}
}
void ColaVacuna::insertafinal(persona x){
	NodoPer *nuevo=new NodoPer(x);
	if(ptr==NULL){
		ptr=nuevo;
	}else{
		NodoPer *p=ptr;
		while (p->sig!=NULL){
			p=p->sig;
		}
		p->sig=nuevo;
	}
	cant++;
}
void ColaVacuna::insertarinicio(persona x){
	NodoPer *nuevo=new NodoPer(x), *p=ptr,*q=p;
	if(ptr->dato.edad<70){
		nuevo->sig=ptr;
		ptr=nuevo;
	}else{
		while(true){
		q=p;
		p=p->sig;
		if(p->dato.edad<70){
			break;
		}
		}	
	q->sig=nuevo;
	nuevo->sig=p;
	}
	cant++;
}
void ColaVacuna::sacar(string nombre){	
	if(!colaVacia()){
		NodoPer *p=ptr,*q=p;
		while(true){
			if(p->dato.nombre==nombre){
				break;
			}
			q=p;
			p=p->sig;
		}
		if(p==ptr){
			ptr=ptr->sig;
			p->sig=NULL;
		}else{
			if(p->sig==NULL){
				q->sig=NULL;
			}else{
				q->sig=p->sig;
				p->sig=NULL;
			}
		}
		delete p;
		cant--;
	}
}
persona ColaVacuna::sale(){
	if(!colaVacia()){
		NodoPer *p=ptr;
		if(ptr->sig==NULL){
			ptr=NULL;
		}else{
			ptr=ptr->sig;
			p->sig=NULL;
		}
		return p->dato;
		delete p;
		cant--;
	}
}
persona ColaVacuna::obtenerIni(){
	if(!colaVacia()){
		return ptr->dato;
	}
}


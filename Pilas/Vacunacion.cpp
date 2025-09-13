#include<iostream>
using namespace std;


struct Persona{
	string nombre;
	string sexo;
	int edad;
	void mostrar(){
		cout<<nombre<<"\n"<<sexo<<"\n"<<edad<<"\n";
	}
	
};

struct Nodoper{
	Persona dato; 
	Nodoper * sgt;
	Nodoper(Persona p){
		dato=p;
		sgt=NULL;
		
	}
	
	
};

class Cvacuna{
	Nodoper*ptr=NULL;
	int cant=0;
	public:
		void insertarini(Persona p);
		void insertarfin(Persona p );
		bool vacia();
		int cantidad();
		void mostrar();
		Persona obtener();
		Persona sacar_persona(string nombre);
		Persona Persona_sale();
	
};

bool Cvacuna::vacia(){
	return (ptr==NULL);
	
	
} 




int Cvacuna::cantidad(){
	Nodoper *p=ptr;
	int c=0;
	while(p!=NULL){
		c++;
		p=p->sgt;
	}
	return c;
	
	
}



void Cvacuna::mostrar(){
	Nodoper*p=ptr;
	while(p!=NULL){
		p->dato.mostrar();
		p=p->sgt;
	
}

}

void Cvacuna::insertarfin(Persona p){
	Nodoper *nuevo= new Nodoper(p);
	nuevo->dato=p;
	if(vacia()){
		Nodoper*p=ptr;	
	}else{
		Nodoper *p=ptr;
		while(p->sgt!=NULL){
			p=p->sgt;
		}
		p->sgt=nuevo;
	}cant ++;
}


void Cvacuna::insertarini(Persona p){
	Nodoper*nuevo=new Nodoper(p);
	nuevo->dato=p;
	nuevo->sgt=NULL;
	if(ptr->dato.edad<70){
		nuevo->sgt=ptr;
		ptr=nuevo;
			
		}else{
			while(true){
				if(p->dato.edad<70){
					break;
					
					}
				}
			}
			
		}
		
	
		

Persona Cvacuna::obtener(){
	if(!vacia()){
		return ptr->dato;
	
}


}
Persona Cvacuna::sacar_persona(string nombre){
	if(!vacia()){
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




Persona Cvacuna::Persona_sale(){
	if(!vacia()){
		Nodoper *ptr=ptr;
		if(ptr->sgt==NULL){
			ptr=NULL;
		}else{
			p=ptr->sgt;
			p->sgt=NULL;
		}
		return p->dato;
		delete p;
		cant --; 
	}
} 




int main(){
	
	
	return 0;
}

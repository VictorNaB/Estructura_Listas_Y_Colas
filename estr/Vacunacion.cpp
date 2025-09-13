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
				//if(p->dato.edad<70){
					break;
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
		Nodoper *p=ptr,*q=p;
		while(true){
			if(p->dato.nombre==nombre){
				break;
			}
			q=p;
			p=p->sgt;
		}
		if(p==ptr){
			ptr=ptr->sgt;
			p->sgt=NULL;
		}else{
			if(p->sgt==NULL){
				q->sgt=NULL;
			}else{
				q->sgt=p->sgt;
				p->sgt=NULL;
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

float Porcentajemeno(Cvacuna *x){
	Cvacuna aux;
	int c=0;
	float p;
		while(!x->vacia()){
			if(x->obtener().edad<40){
				c++;
			}			
			aux.insertarfin(x->Persona_sale());
		}
		while(!aux.vacia()){
			x->insertarfin(aux.Persona_sale());
		}
		p=((float)c/(float)x->cantidad())*100;
		return p;
}

float promEdad(Cvacuna *x){
	Cvacuna aux;
	int c=0;
		while(x->vacia()){
			c=c+x->obtener().edad;
			aux.insertarfin(x->Persona_sale());
		}
		while(!aux.vacia()){
			x->insertarfin(aux.Persona_sale());
		}
		float p=(float)c/x->cantidad();
		return p;
}

int main(){
	
		int op;
	string men="\n1.insertar persona por el final\n2.insertar persona por el inicio \n3.mostrar \n4.Promedio edades\n5.porcentaje menor\n";
	Cvacuna vac;
	Persona per;
	do{
		cout<<men;cin>>op;
		switch(op){
			case 1:
		
				cout<<"Nombre:";cin>>per.nombre;
				cout<<"sexo:";cin>>per.sexo;
				cout<<"Edad:";cin>>per.edad;
				vac.insertarfin(per);
				break;
			case 2:	
				break;
				
			case 3:
				vac.mostrar();
				break;
			case 4:
				
				break;
			
			case 5:
			
			case 6:
				break;
			
		}
		
		
	}while(op!=6);
	
	return 0;
}

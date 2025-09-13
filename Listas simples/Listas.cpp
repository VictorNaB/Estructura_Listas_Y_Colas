#include<iostream>

using namespace std;


struct 	Nodo{
	int dato;
	Nodo *sgt;
	
};

class ListaSimpleInt{
	Nodo*ptr=NULL;
	public:
		bool vacia();
		void insertarInicio(int x);
		void mostar();
		void eliminarInicio();
		int cantidad();
		bool buscar(int dato);
		void insertar_final(int x);
		int obtener(int pos);
		void eliminar_final();
		void eliminar();
};


bool ListaSimpleInt::vacia(){
	return (ptr==NULL);
	
}

void ListaSimpleInt::insertarInicio(int x){
	//asignacion del nodo a 1 nuevo nodo
	Nodo*nuevo=new Nodo;
	nuevo->dato=x;
	nuevo->sgt=NULL;
	if(vacia()){
		ptr=nuevo;
	}else{
		nuevo->sgt=ptr;
		ptr=nuevo;
	}
	
}

void ListaSimpleInt::mostar(){
	Nodo *p=ptr;
	while(p!=NULL){
		cout<<""<<p->dato<<"";
		//la anterior estructura si se queda asi sera un bucle infinito por lo tanto
		p=p->sgt;
		//la condicion anterio movera el p a  nodo hasta que sea igual a null
		
	}	
	
	
}



void ListaSimpleInt::eliminarInicio(){
	if(!vacia()){
		Nodo*p=ptr;
		ptr=ptr->sgt;
		p->sgt=NULL;
		delete p;
		
	}
	
	
}



int ListaSimpleInt::cantidad(){
	Nodo*p=ptr;
	int contador=0;
	while(p!=NULL){
		contador++;
		p=p->sgt;
	}
	return contador;
	}	
		
	
bool ListaSimpleInt::buscar(int x){
	if(!vacia()){
		Nodo*p=ptr;
		ptr=ptr->sgt;
		p->sgt=NULL;
	
		}	
}
	
	
void ListaSimpleInt::insertar_final(int x){
	Nodo *nuevo=new Nodo ;
	nuevo->dato=x;
	if(vacia()){
		Nodo *p=ptr;
		while((p->sgt!=NULL)){
			p=p->sgt;
			while(p->sgt=nuevo)
				p->sgt=nuevo;
		}
		ptr=nuevo;
		
	}
	 nuevo->sgt=NULL;
	
	
}	


int ListaSimpleInt::obtener(int pos){
	int c=0;
	if(!vacia()^pos<cantidad()){
		Nodo *p=ptr;
		while(p!=NULL){
			if(c==pos){
				return p->dato;
			}
			p=p->sgt;
		}
		return -1;
	}
		
}

void ListaSimpleInt::eliminar_final(){
	if(ptr->sgt==NULL){
		eliminarInicio();
		}else{
		
			Nodo*p=ptr;
			Nodo*q=p;
			while(p->sgt!=NULL){
				q=p;
				p=p->sgt;
			}
			q->sgt=NULL;
			delete p;
		
	}
			
}


int main(){
	
	ListaSimpleInt lista;
	lista.insertarInicio(1);
	lista.insertarInicio(2);
	lista.insertarInicio(3);
	lista.insertarInicio(4);
	lista.eliminarInicio();
	lista.eliminarInicio();
	lista.cantidad();
	cout<<lista.cantidad()<<endl;
	lista.mostar();
	
	return 0;
}

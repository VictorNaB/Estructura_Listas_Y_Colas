#include<iostream>

using namespace std;


struct NodoD{
	
	int dato;
	NodoD*sgt;
	NodoD*ant;
};


class listadoblesint{
	NodoD*ini=NULL;
	NodoD*fin=NULL;
	public:
		bool vacia();
		void insfinal(int x);
		void mostrar();
		void mostrarinv();
		void elimFinal();
		void insinicio(int x);
		void eliminicio();
		int cantidad();
		int obtener(int pos);	
};


bool listadoblesint::vacia(){
	
	return (ini==NULL);
}

//int c=0;
void listadoblesint::insfinal(int x){
	NodoD*nuevo=new NodoD;
	nuevo->dato=x;
	nuevo->sgt=NULL;
	nuevo->sgt=NULL;
	if(vacia()){
		ini=fin=nuevo;
		//c++;
			
	}else{
		fin->sgt=nuevo;
		nuevo->ant=fin;
		fin=nuevo;
		c++;
	}
		
}


void listadoblesint::mostrar(){
	NodoD*p=ini;
	while(p!=NULL){
		
		cout<<""<<p->dato<<endl;
		p=p->sgt;
		
	}
	
}

void listadoblesint::mostrarinv(){
	NodoD*p=fin;
	while(p!=NULL){
		cout<<""<<p->dato<<endl;
		p=p->ant;
		
	}
}


void listadoblesint::elimFinal(){

	if(!vacia()){
		NodoD*p=fin;
		if(ini==fin){//1 solo nodo
			ini=fin=NULL;
		}else{//Aqui se desenlasa 
			fin=fin->ant;
			fin->sgt=NULL;
			p->ant=NULL;//No es necesaria		
			
		}
	
		delete p;
	}
	
		
}


void listadoblesint::insinicio(int x){
	NodoD*nuevo=new NodoD;
	nuevo->dato=x;
	nuevo->sgt=NULL;
	nuevo->sgt=NULL;
	if(vacia()){
		ini=fin=nuevo;
			
	}else{
		ini->ant=nuevo;
		nuevo->sgt=ini;
		ini=nuevo;
	}
		
}
	
	


void listadoblesint::eliminicio(){
	if(!vacia()){
		NodoD*p=ini;
		if(ini==fin){//1 solo nodo
			ini=fin=NULL;
		}else{//Aqui se desenlasa 
			ini=ini->sgt;
			ini->ant=NULL;		
		}
	
		delete p;
	}
	
	
}


int listadoblesint::cantidad(){
	NodoD*p=ini;
	NodoD*q=fin;
	int contador=0;
	while(!vacia()){
		contador++;
		p=p->sgt;
		q=q->ant;
		
	}
	
}
/*
int listadoblesint::cantidad(){
	return c;
}

*/
int listadoblesint::obtener(int pos){
	
	
}
int main(){
	
	
	listadoblesint lista;
	lista.insfinal(1);
	lista.insfinal(2);
	lista.insfinal(3);
	lista.insfinal(4);
	lista.elimFinal();
	lista.mostrar();
	lista.mostrarinv();
	cout<<"Cantidad:\n"<<lista.cantidad();
}
	



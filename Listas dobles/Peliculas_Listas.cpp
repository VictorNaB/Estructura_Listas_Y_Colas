#include<iostream>

using namespace std;


struct Pelicula{
	int id;
	string nombre;
	string genero;
	int anno;
	void mostrar(){
		cout<<""<<id<<"\n"<<nombre<<endl<<"\n"<<genero<<"\n"<<anno<<"\n";
	}
};

struct NodoDpeli{
	Pelicula dato;
	NodoDpeli*sgt;
	NodoDpeli*ant;
	NodoDpeli(Pelicula p){
		dato=p;
		sgt=ant=NULL;
		
	}
};


class ListaPeliculas{
	NodoDpeli*ini=NULL;
	NodoDpeli*fin=NULL;
	int can=0;
	public:
		void insertarfin(Pelicula p);
		void eleminarfinal();
		int cantidad();
		Pelicula obtener(int pos);
		bool vacia();
		void mostrar();
		void eliminar(int id);
		
};


bool ListaPeliculas::vacia(){
	return (ini==NULL);
	
}

int ListaPeliculas::cantidad(){
	return can;
}




void ListaPeliculas::insertarfin(Pelicula p){
	NodoDpeli* nuevo=new NodoDpeli(p);
	can++;
	if(vacia()){
		ini=fin=nuevo;
		
	}else{
		fin->sgt=nuevo;
		nuevo->ant=fin;
		fin=nuevo;
		
	}
	
}


void ListaPeliculas::mostrar(){
	NodoDpeli*p=ini;
	while(p!=NULL){
		p->dato.mostrar();
		p=p->sgt;
	}
	
}

Pelicula ListaPeliculas::obtener(int pos){
	int cont=0;
	Pelicula peliret;
	NodoDpeli*p=ini;
	if(!vacia()&&pos<cantidad()){
		while(p!=NULL){
			if(cont==pos){
				peliret=p->dato;
			}
			//cuento
				cont++;
			//me muevo
				p=p->sgt;
			
		}
		
	}
	return peliret;
}


Pelicula Mas_Antigua(ListaPeliculas lista){
	Pelicula pelmv;
	int menor=20240;
	for(int i=0;i<lista.cantidad();i++){
		if(lista.obtener(i).anno<menor){
			menor=lista.obtener(i).anno;
			pelmv=lista.obtener(i);
		}
		
	}
	return pelmv;
	
}

Pelicula Mostrapeli_Gene(ListaPeliculas lista){
	Pelicula pelg;
	for(int i=0;i<lista.cantidad();i++){
		lista.obtener(i).genero;
		pelg=lista.obtener(i);
	}
	
	
}

void ListaPeliculas::eliminar(int id){
	NodoDpeli *p=ini;
	if(!vacia()){
		while(p!=NULL){
			if(p->dato.id==id){
				p->ant->sgt=p->sgt;
				p->sgt->ant=p->ant;
				delete p;
				break;
			}
			
			
			
		}
		
		
	}
	
	
	
	
}






int main(){
	int op;
	//Eliminar por ID
	//Mostrar peliculas de un genero
	// dado un ID mostrar pelicula
	string men="\n1.insertar pelicula \n2.mostrar \n3.Pelicula mas antigua\n4.eliminar pelicula por id\n5.salir\n";
	ListaPeliculas lista;
	Pelicula peli;
	Pelicula peliV;
	do{
		cout<<men;cin>>op;
		switch(op){
			case 1:
				cout<<"id:";cin>>peli.id;
				cout<<"Nombre:";cin>>peli.nombre;
				cout<<"Genero:";cin>>peli.genero;
				cout<<"Año:";cin>>peli.anno;
				lista.insertarfin(peli);
				break;
			case 2:	
				lista.mostrar();
				break;
				
			case 3:
				
				 peliV=Mas_Antigua(lista);
				 peliV.mostrar();
				break;
			case 4:
				int id;
				cout<<"Digite id\n";cin>>id;
				
				break;
			
			case 5:
				peliV=Mostrapeli_Gene(lista);
				peliV.mostrar();
				break;
				
			case 6:
				break;
			
		}
		
		
	}while(op!=6);
	
	return 0;
}

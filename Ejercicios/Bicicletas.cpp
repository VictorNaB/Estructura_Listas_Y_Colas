#include<iostream>

using namespace std;

struct bicis{
	string modelo;
	int id;
	int precio;
	string piezas;
	
};

class compraventa{
	bicis pila[10000];	
	int tope=-1;
	public:
		
		void insertar(bicis x);
		void mostrar();
		bool vacia();
		bool buscar();
		bicis obtener();
		void eliminar();
		int cantidad();
};




void compraventa::insertar(bicis x){
	tope++;
	pila[tope]=x;	
	
}

bool compraventa::vacia(){
	if(tope==-1){
		return true;
	}else
		return false;
}


int compraventa::cantidad(){
	return tope+1;
	
}

bicis compraventa::obtener(){
	bicis b;
	if(tope!=-1){
		return pila[tope];				
	}else
		return b;
	
}


void compraventa::eliminar(){
	if(!vacia()){
		tope--;
		
	}
	
	
}
	
compraventa cv;


void agregar_bicicleta(compraventa*cv){
	bicis d;
		cout<<"Modelo:"; cin>>d.modelo;
		cout<<"id:";cin>>d.id;
		cout<<"precio:";cin>>d.precio;
		cv->insertar(d);
}


void Piezas_compra(compraventa*cv){
		bicis b;
		cout<<"Ingrese la pieza que desea comprar:";cin>>b.piezas;
		cv->insertar(b);
		
		}
	



int precio_pieza(compraventa*cv){
	bicis b;
	int precio=0;
	if(b.piezas=="rin"){
		return precio=7500;
	
		
	}
		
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



void compraventa::mostrar(){
	for(int i=tope;i>=0;i--){
		cout<<pila[i].modelo<<endl;cout<<cout<<pila[i].id<<endl;cout<<pila[i].precio<<endl;	
	}
	
}





int main(){
	string menu="\n1.ingresar bicicleta:\n2.Mostrar bicicleta:\n3.Escriba la pieza a comprar:\n4.Precio de la pieza:\n";
	int op=0;
	compraventa cv;
	do{
		cout<<menu;cin>>op;
		switch(op){
			
			case 1:
				agregar_bicicleta(&cv);
				break;
			
			case 2:
				cv.mostrar();
				break;
			case 3:
				Piezas_compra(&cv);
				break;
			case 4:
				cout<<"El precio es:"<<precio_pieza(&cv);
		}
			
	}while(op!=5);
	
	
	return 0;
}



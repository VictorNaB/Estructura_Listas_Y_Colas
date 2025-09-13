#include<iostream>
using namespace std;

struct Taxi{
	string marca;
	string modelo;
	string placa;
};

//
class Empresataxi{
		Taxi vec[10000];
		int nt=0;
	public:
		
		void agregar(Taxi x);
		void mostrar();
		int cantidad();
		Taxi obtener(int pos);
		bool buscar(string placa);
		void eliminar(string placa);
		int mostrar_empresas();
		
};


void Empresataxi::agregar(Taxi x){
	vec[nt++]=x;
	
};

bool Empresataxi::buscar(string placa){
	for(int i=0;i<nt;i++){
		if(vec[i].placa==placa){
			return true;
		}
	}
	return false;
}

int Empresataxi::cantidad(){
	return nt;
}

Taxi Empresataxi::obtener(int pos){
	return vec[pos];
}



void Empresataxi::mostrar(){
	for(int i=0;i<nt;i++){
		cout<<""<<vec[i].marca<<""<<vec[i].modelo<<vec[i].placa;
	}
	
	
}

void Empresataxi::eliminar(string placa){
	for(int i=0;i<nt;i++){
		if(vec[i].placa==placa){
			int aux=i;
			while(aux<nt){
				vec[aux].placa;
				aux++;
				
			}
			
		}
	}
	ne--;	
}
Empresataxi Em;

void agregartaxi(Empresataxi*Em ){
	Taxi tx;
	cout<<"Por favor agregue la marca del taxi:";cin>>tx.marca;
	cout<<"Por favor agregue el modelo del taxi:";cin>>tx.modelo;
	cout<<"por favor agregue la placa del taxi:";cin>>tx.placa;
	Em->agregar(tx);	
	
	
	
}

int carreras(int n){
	int carreras=0;
	for(int i=0;i<n;i++){
		cout<<"digite las carreras:";cin>>carreras;	
	}
}









int main(){
	
	
	string menu="\n1.Agregar taxi:\n2.Ingrese la placa del taxi a buscar:\n3.promedio de la tarifa del taxi:\n4.Mostrar la empresas afiliadas a los taxi:";
	int op=0;
	Empresataxi Em;
	do{
		
		cout<<menu;cin>>op;
		switch(op){
			case 1:
				agregartaxi(&Em);
				break;
			case 2:
				Em.buscar(string placa);
				
				break;
			case 3:
				
				break;
			case 4:
				break;
			case 5:
				break;
		
		}
		
	}while(op!=5);
	
	
	return 0;
}

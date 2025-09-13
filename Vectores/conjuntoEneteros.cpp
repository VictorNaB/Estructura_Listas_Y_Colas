#include <iostream>
using namespace std;


class conjuntoEnteros{
	int vec[1000];
	int ne=0;
	//especificacion del tad
	public:
		void insertar(int x);
		void mostrar();
		int cantidad();
		int obtener(int pos);
		bool buscar(int dato);
		//tarea
		void borrar(int dato);
		void modificar(int x, int y);
		bool vacio();
};

//implemetacion
void conjuntoEnteros::insertar(int x){
	vec[ne]=x;
	ne++;
}

void conjuntoEnteros::mostrar(){
	for(int i=0; i<ne;i++){
		cout<<"  "<<vec[i];
	}
}
	
bool conjuntoEnteros::buscar(int x){
	for(int i=0; i<ne;i++){
		if(vec[i]==x){
			return true;
		}
	}
	return false;
}
	
int conjuntoEnteros::cantidad(){
	return ne;
}
	
int conjuntoEnteros::obtener(int pos){
	return vec[pos];
}

void conjuntoEnteros::borrar(int pos){
	for(int i=0; i<ne;i++){
		if(i==pos){
			int aux = i;
			while(aux<ne){
				vec[pos]=vec[pos+1];
				aux++;
			}
		}
	}
	ne--;	
}
void conjuntoEnteros::modificar(int x, int y){
	for(int i=0;i<ne;i++){
		if(i==x){
			vec[i]=y;
		}
		/*
		if(vec[i]==x){
			vec[i]=y;
		}
		*/
	}
}

 bool conjuntoEnteros::vacio(){
 	return ne==0;
 }

//usar tad
int main(){
	conjuntoEnteros con;
	con.insertar(1);
	con.insertar(2);
	con.insertar(3);
	con.insertar(4);
	con.mostrar();
	cout<<" cantidad es "<<con.cantidad()<<endl;
	cout<<" buscar es"<<con.buscar(3)<<endl;
	cout<<" obtener es:"<<con.obtener(3)<<endl;
	//con.borrar(2);
	con.mostrar();
	con.modificar(0,2);
	cout<<""<<endl;
	con.mostrar();
	return 1;
}
//tarea
//diseñar un tad para el manejo de un conjunto de temperatura
// dieseñar-im´plementar-probar	if(i==pos){
	
	
		//	vec[pos]=vec[pos-1];
		
		
		
		
		
		
		
		
		
			


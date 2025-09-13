#include<iostream>
using namespace std;


struct noticia{
	string autor;
	string categoria;
	string descripcion;
	string titulo;
	int id;
	
	
};

class Pila{
	noticia pila[10000];
	int tope=-1;
	public:
		void publicar(noticia x);
		void mostrar();
		void eliminar(int id);
		noticia obtener();
		bool vacia();
		
	
	
};






void Pila::publicar(noticia x){
	tope++;
	pila[tope]=x;
}



int main(){
	
	
	return 0;
	
	
}

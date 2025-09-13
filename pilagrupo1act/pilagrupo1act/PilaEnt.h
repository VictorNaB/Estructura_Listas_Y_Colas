#include <iostream>

using namespace std;

class PilaEnt{
	int pila[10000];
	int tope=-1;
	public:
		void insertar(int x);
		void mostrar();
		bool vacia();
		int obtener();
		void eliminar();
		int cantidad();
		
		bool buscar(int x);
};

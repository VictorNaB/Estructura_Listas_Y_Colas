#include<iostream>

using namespace std;

struct vehiculo{
	string placa;
	string tipo;
	int valorpagar;
	string modelo;
	
};

class Peaje{
	vehiculo cola[10000];
	int p=-1;
	int u=-1;
	public:
		void insertar(vehiculo x);
		void eliminar();
		int cantidad();
		vehiculo obtener();
		void mostrar();
		bool buscar(string placa);
		bool vacia();
};

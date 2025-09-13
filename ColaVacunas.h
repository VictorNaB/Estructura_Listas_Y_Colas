#include <iostream>
using namespace std;

struct persona{
	string nombre;
	string sexo;
	int edad;
};
struct NodoPer{
	persona dato;
	NodoPer *sig;
	NodoPer (persona x){
		dato=x;
		sig=NULL;
	}
};
class ColaVacuna{
	NodoPer *ptr=NULL;
	int cant=0;
	public:
		bool colaVacia(); //Verifica si la cola está vacía.
		int cantidad(); //Cantidad de personas.
		void insertafinal(persona x); //Insertar por el final.
		void insertarinicio(persona x); //Inserta por el inicio
		void mostrar();
		persona obtenerIni();
		void sacar(string nombre);
		persona sale();
};

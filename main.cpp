#include <iostream>
#include "ColaVacunas.h"
using namespace std; 
float promEdad(ColaVacuna *x){
	ColaVacuna aux;
	int c=0;
		while(!x->colaVacia()){
			c=c+x->obtenerIni().edad;
			aux.insertafinal(x->sale());
		}
		while(!aux.colaVacia()){
			x->insertafinal(aux.sale());
		}
		float p=(float)c/x->cantidad();
		return p;
}
float porc40(ColaVacuna *x){
	ColaVacuna aux;
	int c=0;
	float p;
		while(!x->colaVacia()){
			if(x->obtenerIni().edad>40){
				c++;
			}			
			aux.insertafinal(x->sale());
		}
		while(!aux.colaVacia()){
			x->insertafinal(aux.sale());
		}
		p=((float)c/(float)x->cantidad())*100;
		return p;
}
int main(){
	ColaVacuna colaM,colaH,atendidos;
	persona vacio={"0","0",0},puestoH=vacio,puestoM=vacio,aux;
	float x;
	string nom,sex;
	colaM.insertafinal({"Luisa","mujer",20});
	colaM.insertafinal({"Juana","mujer",60});
	colaM.insertafinal({"Vel","mujer",45});
	puestoM={"elena","mujer",39};
	int op;
	cout<<"                -=-= PROGRAMA HECHO POR GUILLERMO PARRA, ANDERSON BORNACHERA Y MANUEL SIERRA =-=-\n\n\n";
	do{
		cout<<"                                   ---------- [MENU] ----------\n";
		cout<<"\n1. Ingresar persona \n2. Vacunar hombre \n3. Vacunar mujer \n4. Ver estado de colas \n5. Sacar persona por nombre\n6. Promedio edad hombres en cola \n7. Porcentaje de mujeres mayores de 40 en la cola\n8. Resumen de personas atendias \n9. Salir\n:";
		cin>>op;
		
		switch(op){
			case 1:
			cout<<" -= [INGRESANDO DATOS] =-\n";
			cout<<"Ingrese nombre: ";cin>>aux.nombre;
			cout<<"Ingrese sexo: ";cin>>aux.sexo;
			cout<<"Ingrese edad: ";cin>>aux.edad;	
			cout<<"\n";
			if(aux.sexo=="mujer"){
				if(puestoM.nombre=="0"){
					puestoM=aux;
				}else{
					if(aux.edad>70&&!colaM.colaVacia()){
						colaM.insertarinicio(aux);
					}else{
						colaM.insertafinal(aux);
					}
				}
			}
			if(aux.sexo=="hombre"){
				if(puestoH.nombre=="0"){
					puestoH=aux;
				}else{
					if(aux.edad>70&&!colaH.colaVacia()){
						colaH.insertarinicio(aux);
					}else{
						colaH.insertafinal(aux);
					}
				}
			}
			if(aux.sexo!="hombre"&&aux.sexo!="mujer"){
				cout<<"Error de genero.";
			}
			break;
			case 2:
			cout<<"\n -= [VACUNACION] =-\n";
			if(puestoH.nombre!="0"){
				cout<<"\nEl nombre del hombre que ha sido vacunado es: ";
				cout<<puestoH.nombre<<" ";
				cout<<puestoH.sexo<<" ";
				cout<<puestoH.edad<<"\n";
				atendidos.insertafinal(puestoH);
				if(colaH.colaVacia()){
					puestoH=vacio;
				}else{
					puestoH=colaH.sale();
				}
			}else{
				cout<<"No hay nadie en el puesto de vacunacion hombre o la cola de hombres.\n";
			}
			break;	
			case 3:
			cout<<"\n -= [VACUNACION] =-\n";
			if(puestoM.nombre!="0"){
				cout<<"\nEl nombre de la mujer que ha sido vacunada es: ";
				cout<<puestoM.nombre<<" ";
				cout<<puestoM.sexo<<" ";
				cout<<puestoM.edad<<"\n";
				atendidos.insertafinal(puestoM);
				if(colaM.colaVacia()){
					puestoM=vacio;
				}else{
					puestoM=colaM.sale();
				}
			}else{
				cout<<"No hay nadie en el puesto de vacunacion mujeres o la cola de mujeres.\n";
			}
			break;	
			case 4:
			cout<<"\n -= [DATOS DE VACUNACION HOMBRES] =- \n";
			cout<<"\nPersona en puesto de vacunacion de hombres: ";
			cout<<"\n";
				cout<<puestoH.nombre<<" ";
				cout<<puestoH.sexo<<" ";
				cout<<puestoH.edad<<"\n";
			cout<<"\nCola de hombres: \n";
			colaH.mostrar();
			
			cout<<"\n -= [DATOS DE VACUNACION MUJERES] =- \n";
			cout<<"\nPersona en puesto de vacunacion de mujeres: ";
			cout<<"\n";
				cout<<puestoM.nombre<<" ";
				cout<<puestoM.sexo<<" ";
				cout<<puestoM.edad<<"\n";
			cout<<"\nCola de mujeres: \n";
			colaM.mostrar();
			break;	
			case 5:
				cout<<"\n            -= [RETIRANDO PERSONAS] =-\n";
				cout<<"\n Ingrese genero de la persona a retirar: ";cin>>sex;
				if(sex=="hombre"){
					cout<<"\n Ingrese nombre a retirar: ";cin>>nom;
					colaH.sacar(nom);
				}
				if(sex=="mujer"){
					cout<<"\n Ingrese nombre a retirar: ";cin>>nom;
					colaM.sacar(nom);
				}
				if(sex!="hombre"&&sex!="mujer"){
					cout<<"Error de genero.";
				}
			break;
			case 6:
				cout<<"\n          -= [PROMEDIO DE HOMBRES EN FILA] =- \n";
				x=promEdad(&colaH);
				cout<<"\n El promedio de hombres en fila es: "<<x;cout<<"\n";
			break;	
			case 7:
				cout<<"\n             -= [PORCENTAJE DE MUJERES EN FILA] =- \n";
				x=porc40(&colaM);
				cout<<"\n El porcentaje de mujeres mayores en fila es: "<<x;cout<<"\n";
			break;	
			case 8:
			cout<<"\n                    -= [PERSONAS ATENDIDAS] =- \n";
			cout<<"\n Resumen de atendidos: \n";
			atendidos.mostrar();
			break;	
			case 9:
			
			break;	
		}
	}while(op!=9);
	return 0;
}

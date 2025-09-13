#include<iostream>
using namespace std;

struct bicicletas{
	int id;
	string marca;
	string color;
	int precio;	
	
	void mostrar(){
		cout<<"_________________________"<<endl;
        cout<<"Id: "<<id<<endl;
        cout<<"*************************"<<endl;
        cout<<"Marca: "<<marca<<endl;
        cout<<"*************************"<<endl;
        cout<<"Color: "<<color<<endl;
        cout<<"**************************"<<endl;
        cout<<"precio: "<<precio<<endl;
        cout<<" "<<endl;
	}
};

struct Nodo{
	bicicletas dato;
	Nodo*sgt;
	Nodo(bicicletas x){
		dato=x;
		sgt=NULL;
	}
};


class 	Bicisven{
	Nodo*cursor=NULL;
	int cant=0;
	int TotalVentas = 0;
	public:
		void insertar(bicicletas x){
			Nodo*nuevo=new Nodo(x);	
			cant++;
			if(vacia()){
				cursor=nuevo;
				cursor->sgt=cursor;
			}else{
				Nodo*p=cursor;
				Nodo*q=p;
				do{
					q=p;
					q=p->sgt;
				}while(p!=cursor);
				q->sgt=nuevo;
				nuevo->sgt=cursor;
			}
			TotalVentas+=x.precio;
		}
			
		void mostrar(){
			if(!vacia()){
				Nodo *p=cursor;
				do{
					p->dato.mostrar();
					p=p->sgt;
				}while(p!=cursor);
			}
		}
			
		int cantidad(){
			return cant;
		}
		
		void eliminarPorId(int id){
		if(!vacia()){
        bool sw=false;
        Nodo *p =cursor;
        if(cursor->dato.id==id && cursor->sgt==cursor){
            cursor=NULL;
        }else{
            Nodo *q=p;
            do{
                q=p;
                p=p->sgt;
                if(p->dato.id==id){
                    sw=true;
                    break;
                }
            }while(p!=cursor);
            if(sw){
                if(cursor==p){
                    cursor=cursor->sgt;
                    q->sgt=cursor;
                }else{
                   q->sgt=p->sgt;
                }
            }
        }
        delete p;
        cant--;
        }
		}
	
		bool vacia(){
			return cursor==NULL;
		}
		
		bicicletas obtener(int pos){
        bicicletas bi;
        Nodo *p=cursor;
        int con=0;
        if(!vacia()&&pos<cantidad()){
         do{
            if(con==pos){
                bi=p->dato;
                break;
            }
            con++;
            p=p->sgt;
           }while(p!= cursor);  
        }
        return bi;
        }
		
        int obtenerTotalVentas(){
          return TotalVentas;
        }

};

void ingresar_bicis(Bicisven*bi){
	bicicletas b;
	cout<<"Id: ";cin>>b.id;
	cout<<"*******************"<<endl;
	cout<<"Marca: ";cin>>b.marca;
	cout<<"*******************"<<endl;
	cout<<"Color: ";cin>>b.color;
	cout<<"*******************"<<endl;
	cout<<"Precio: ";cin>>b.precio;
	cout<<"*******************"<<endl;
	bi->insertar(b);
}

bicicletas BicicletaMayorPrecio(Bicisven& listaBicis){
    bicicletas biciMayorPrecio=listaBicis.obtener(0);
    for(int i=1;i<listaBicis.cantidad();++i){
        bicicletas biciActual=listaBicis.obtener(i);
        if(biciActual.precio>biciMayorPrecio.precio){
            biciMayorPrecio=biciActual;
        }
    }
    return biciMayorPrecio;
}

bicicletas BicicletaMenorPrecio(Bicisven& listaBicis){
    bicicletas biciMenorPrecio=listaBicis.obtener(0);
    for(int i=1;i<listaBicis.cantidad();++i){
        bicicletas biciActual=listaBicis.obtener(i);
        if(biciActual.precio<biciMenorPrecio.precio){
            biciMenorPrecio=biciActual;
        }
    }
    return biciMenorPrecio;
}

int main(){
	Bicisven bici;
	int op;
	do{
		cout<<"***********************************"<<endl;
        cout<<"1. Insertar bicicleta             *"<<endl;
        cout<<"2. Mostrar bicicletas             *"<<endl;
        cout<<"3. Eliminar por id                *"<<endl;
        cout<<"4. Cantidad de bicicletas         *"<<endl;
        cout<<"5. Bicicleta mas costosa          *"<<endl;
        cout<<"6. Bicicleta menos costosa        *"<<endl;
        cout<<"7. Ventas totales                 *"<<endl;
        cout<<"8. Obtener bicicleta por pocision *"<<endl;
        cout<<"9. Salir                          *"<<endl;
        cout<<"***********************************"<<endl;
        cout<<"Ingrese una opcion: ";cin>>op;      
        cout<<"***********************************"<<endl;
		switch(op){
			case 1:{
				ingresar_bicis(&bici);
				cout<<" "<<endl;
				break;
			}
			case 2:{
				bici.mostrar();
				cout<<" "<<endl;
				break;
			}
			case 3:{
				int id;
				cout<<"id a eliminar: ";cin>>id;
				cout<<"Eliminado con exito......"<<endl;
				cout<<" "<<endl;
				bici.eliminarPorId(id);
				break;
			}
			case 4:{
				cout<<"\nEl numero de bicis es: "<<bici.cantidad()<<endl; 
				cout<<" "<<endl;
				break;
			}
			case 5:{
				bicicletas biciMayor=BicicletaMayorPrecio(bici);
                cout<<"Bicicleta con mayor precio: "<<endl;
                cout<<" "<<endl;
                biciMayor.mostrar();
				break;
			}
			case 6:{
				bicicletas biciMenor = BicicletaMenorPrecio(bici);
                cout<<"Bicicleta con menor precio: "<<endl;
                cout<<" "<<endl;
                biciMenor.mostrar();
				break;
			}
			case 7:{
				cout<<"Total de ventas hasta ahora: "<<bici.obtenerTotalVentas()<<endl;
				cout<<" "<<endl;
				break;
			}
			case 8:{
				int pos;
                cout<<"Ingrese la posicion de la bicicleta: ";cin>>pos;
                bicicletas biciSeleccionada=bici.obtener(pos);
                cout<<"Bicicleta en la posicion "<<pos<<": "<<endl;
                biciSeleccionada.mostrar();
				break;
			}
			case 9:{
				cout<<"Saliendo del programa..........."<<endl;
				break;
			}
			default:{
                cout<<"Opcion invalida. Intente de nuevo."<<endl;
            }
		}
	}while(op!=9);
	
	return 1;
}

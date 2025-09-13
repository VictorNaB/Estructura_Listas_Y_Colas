#include<iostream>

using namespace std;


struct noticia{
	string titulo;
	string categoria;
	int id;
	string descripcion;
	string autor;
};

class Colas{
	noticia cola[10000];
	int p=-1;
	int u=-1;
	
	
	public:
		void publicar(noticia x);
		void mostrar();
		bool buscar(string categoria);
		void eliminar();
		bool vacia();
		int cantidad();
		noticia obtener();
		
			
};


void Colas::publicar(noticia x){
	if(vacia()){
		p++;
	}else
		cola[u]=x;

}


void Colas::eliminar(){
	if(!vacia()){
		if(p==u){
			p=u=-1;
		}else
			p++;
	}
	
}

int Colas::cantidad(){
	if(vacia()){
		return 0;
	}else
		return u-p+1;
	
}


noticia Colas::obtener(){
	noticia n;
	if(!vacia()){
		return cola[p];
	}else
		return n;
	
	
}


	



bool Colas::vacia(){
	return p==-1;
	
}

using namespace std;
Colas cl;

void ingresarnoticia(Colas*cl){
	noticia n;
	cout<<"Por favor ingrese el titulo de la noticia:";cin>>n.titulo;
	cout<<"Por favor ingrese la categoria de la noticia:";cin>>n.categoria;
	cout<<"Por favor ingrese su descripcion:";cin>>n.descripcion;
	cout<<"Por favor ingrese el id de la noticia:";cin>>n.id;
	cl->publicar(n);
}

void eliminar(Colas*co, int id){
	Colas aux;
	while(!co->vacia()){
		if(co->obtener().id!=id){
			aux.publicar(co->obtener());
		}
		co->eliminar();
	}
	while(!aux.vacia()){
		co->publicar(aux.obtener());
		aux.eliminar();
	}
	
	}

void mostrarjudiciales(Colas*co){
	string categoria;
	Colas aux;
	while(!co->vacia()){
		if(co->obtener().categoria!=categoria){
			aux.publicar(co->obtener());
		}
		co->mostrar();
	}
	while(!aux.vacia()){
		co->publicar(aux.obtener());
		aux.mostrar();
	}

}


void mostrar2(){
	noticia n;
	if
	
	
}


int main(){
	string menu="\n1.Agregar noticia:\n2.mostrar todas las noticias:\n3.eliminar noticia:\n4.Mostrar noticias judiciales\n5.liquidar noticias de un autor:";
	int op=0;
	Colas cl;
	do{
		cout<<menu;cin>>op;
		switch(op){
			case 1:
				ingresarnoticia(&cl);
				break;
			case 2:
				cl.mostrar();
				break;
			case 3:
				int id;
				cout<<"Digita el id a eliminar";cin>>id;
				eliminar(&cl,id);
				cl.mostrar(&cl);
				break;
			case 4:
				mostrar2();
				break;
				
			case 5:
				break;
		
		}
		
	}while(op!=5);
	
	

	
	return 0;
	
};








/*
#include<iostream>
using namespace std;

struct noticia {
    int id;
    string titulo;
    string descripcion;
    string categoria;
    char autor[1000];
};

class pilanot{
    noticia vec[1000000];
    int Nn=0;

public:
    void insertar(noticia x);
    void mostrar();
    void eliminar(int id);
    noticia obtener(int pos);
    bool buscar(int id);
};

void pilanot::insertar(noticia x) {
    vec[Nn++] = x;
}

void pilanot::mostrar() {
    for (int i =0;i<Nn;i++) {
        cout << "Id: " << vec[i].id << endl;
        cout << "Titulo: " << vec[i].titulo << endl;
        cout << "Descripcion: " << vec[i].descripcion << endl;
        cout << "Categoria: " << vec[i].categoria << endl;
        cout << "Autor: " << vec[i].autor << endl;
    }
}

noticia pilanot::obtener(int pos){
	return vec[pos];
}

bool pilanot::buscar(int id) {
    for (int i=0;i<Nn;i++) {
        if (vec[i].id == id) {
            return true;
        }
    }
    return false;
}

void pilanot::eliminar(int id){
    int indice = -1; 
    for (int i = 0; i < Nn; i++) {
        if (vec[i].id == id) {
            indice = i; 
            break;
        }
    }

    if (indice != -1) {
        for (int i = indice; i < Nn - 1; i++) {
            vec[i] = vec[i + 1];
        }
        Nn--; 
    } else {
        cout << "Elemento no encontrado." << endl;
    }
}

pilanot pn;
void PublicarNoticia(pilanot *pn){
	noticia noti;
	cout<<"titulo: ";cin>>noti.titulo;
	cout<<"Id: ";cin>>noti.id;
	cout<<"categoria: ";cin>>noti.categoria;
    cout<<"Descripcion: ";cin>>noti.descripcion;
	pn->insertar(noti);
	
}

int main(){
	
	return 0;
}
*/




#include<iostream>
using namespace std;
struct autom{
	string placa;
	int modelo;
	string marca;
	string empresa;
	
};

 class taxi{
 	autom cola[1000];
 	int p=-1;
 	int u=-1;
 	public:
 		void insertar(autom x);
 		void mostrar();
 		void eliminar();
 		bool buscar();
 		bool vacia();
 		autom obtener();

 };
 
 bool taxi::vacia(){
 	return p==-1;
 }
 
 void taxi::insertar(autom  x){
 	if (vacia()){
 		p++;
	 }else 
		cola [u]=x;
	 
 }
 
 void taxi::mostrar(){
 	for (int i=u; i>=0; i++){
 		cout<<cola[i].empresa;
	 }
 }
 
 void taxi::eliminar(){
 	if(vacia()){
 		if (p==u);
 		p=u-1;
	 }
 }
 
 bool taxi::buscar(){
 	
 }
 
 autom taxi::obtener(){
 	autom au;
 	if(!vacia())
 		return cola[u];
	else 
		return au; 
	 
 }
 
 
 
 
int main(){
	
	return 0;
}



//void insertar final(int x)
{noodo =nuevo= new nodo
nuevo->dato=x;
nievo->sig=NULL;
if(!vacia()){
	
}
 
 //obtrner (int pos){
 int c=0;
 if (vacia()^pos <cantidad())
     Nodo *p=ptr;
     	while(p!NULL)
     		if (c==pos){
     			return dato
			 }
 			
 			
 			
 			
 			
 			
 			
//eloiminar final
void eliminar (){
	if (!vacia()){
		if(p->sig==NULL)
		eliminar();
		else nodo*p=ptr;
		nodo q=p;
		while (p->sig!=NULL){
			q=p;
			p=p->sgt;
		}
		q>sig=NULL;
	}delet p;
}
//








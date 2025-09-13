#include <iostream>
#include <string>
using namespace std;
string prueba(){
	string lis="";
	for(int i=0;i<10;i++){
		lis=lis+"si ";
	}
	return lis;
}
int main() {
    string str1 = "Hola, ";
    string str2 = "mundo!";
    
    // Concatenar dos cadenas
    string resultado = str1 + str2;
    
    cout << "Resultado: " << resultado << std::endl;
    cout<<prueba();
    return 0;
}

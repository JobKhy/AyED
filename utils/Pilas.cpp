#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

struct Nodo{
    int valor;
    struct Nodo *siguiente; 

};

struct Pila{
    Nodo *cabeza;
    int longitud = 0;
	
	void push(int dato){
		Nodo *nuevoNodo = new (Nodo);
		nuevoNodo->valor=dato;
		nuevoNodo->siguiente = NULL;
		
		nuevoNodo->siguiente = this->cabeza;
		this->cabeza = nuevoNodo;
		this->longitud+=1;
	}
	
	void pop(){
	    this->cabeza = this->cabeza->siguiente;
	    this->longitud -=1;
	}
	
	int top(){
    	return this->cabeza->valor;
	}
};

int main(){
	Pila p;
	for (int i =1 ; i<=10 ; i++){
		p.push(i);
	}
	cout<<p.top()<<endl;
	cout<<p.top()<<endl;
	p.pop();
	cout<<p.top()<<endl;
	p.pop();
	p.pop();
	cout<<p.top()<<endl;
}
	        

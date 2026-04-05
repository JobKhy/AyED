#include <iostream>

using namespace std;

struct Nodo
{
 int valor;
 struct Nodo *izq;
 struct Nodo *der;
};

struct Arbol
{
 Nodo *raiz;
};

bool esVacio(Arbol *ar)
{
 if (ar->raiz == NULL)
 {
  cout << ar->raiz;
  return true;
 }
 return false;
}

void inicializar(Arbol *ar)
{
 ar->raiz = NULL;
}

Nodo *insertar(int valor, Nodo *N)
{
 if (N == NULL)
 {
  Nodo *nuevo = new Nodo();
  nuevo->valor = valor;
  nuevo->der = NULL;
  nuevo->izq = NULL;
  N = nuevo;
 }
 else if (valor < N->valor)
 {
  N->izq = insertar(valor, N->izq);
 }
 else if (valor > N->valor)
 {
  N->der = insertar(valor, N->der);
 }
 else
 {
  cout << "Dato repetido: " << valor << endl;
 }
 return N;
}

void PreOrden(Nodo *N)
{
 if (N != NULL)
 {
  cout << N->valor << ",";
  PreOrden(N->izq);
  PreOrden(N->der);
 }
}

void PostOrden(Nodo *N)
{
 if (N != NULL)
 {
  PostOrden(N->izq);
  PostOrden(N->der);
  cout << N->valor << ",";
 }
}

void InOrden(Nodo *N)
{
 if (N != NULL)
 {
  InOrden(N->izq);
  cout << N->valor << ",";
  InOrden(N->der);
 }
}

Nodo *Busqueda(int valor, Nodo *N)
{
 if (N == NULL)
  return NULL;
 if (valor < N->valor)
  return Busqueda(valor, N->izq);
 if (valor > N->valor)
  return Busqueda(valor, N->der);
 return N;
}

int main()
{
 Arbol ar;
 int data[10] = {6, 9, 3, 7, 15, 26, 31, 5, 2, 67};
 int buscados[4] = {4, 2, 5, 1};
 inicializar(&ar);

 for (int num : data)
 {
  ar.raiz = insertar(num, ar.raiz);
 }

 if (esVacio(&ar))
 {
  cout << "ABB sin elementos";
 }
 else
 {

  cout << "ABB con elementos";

  cout << endl
       << endl
       << "Preorden: ";
  PreOrden(ar.raiz);
  cout << endl
       << endl
       << "Postorden: ";
  PostOrden(ar.raiz);
  cout << endl
       << endl
       << "Inorden: ";
  InOrden(ar.raiz);

  for (int num : buscados)
  {
   Nodo *req = Busqueda(num, ar.raiz);

   if (req != NULL)
   {
    cout << endl
         << "Numero " << num << " encontrado";
   }
   else
   {
    cout << endl
         << "Numero " << num << " no encontrado";
   }
  }
 }
}
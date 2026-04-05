#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>

using namespace std;

struct Corredor
{
 string clave;
 double tiempo;
};

int readCorredores(const string &filename, Corredor corredores[])
{
 ifstream file(filename);
 if (!file)
 {
  cout << "No hay archivo " << filename << endl;
  return 0;
 }

 int count = 0;
 string line;
 while (getline(file, line))
 {
  if (line.empty())
   continue;

  Corredor c;
  stringstream ss(line);

  getline(ss, c.clave, ',');
  string tiempoStr;
  getline(ss, tiempoStr, ',');
  c.tiempo = stod(tiempoStr);
  corredores[count++] = c;
 }
 file.close();

 return count;
}

void swap(Corredor *a, Corredor *b)
{
 Corredor t = *a;
 *a = *b;
 *b = t;
}

double partition(Corredor arr[], int low, int high)
{
 double pivot = arr[high].tiempo;
 int i = low - 1;

 for (int j = low; j <= high - 1; j++)
 {
  if (arr[j].tiempo <= pivot)
  {
   i++;
   swap(&arr[i], &arr[j]);
  }
 }
 swap(&arr[i + 1], &arr[high]);
 return (i + 1);
}

void quickSort(Corredor arr[], int low, int high)
{
 if (low < high)
 {
  int pi = partition(arr, low, high);
  quickSort(arr, low, pi - 1);
  quickSort(arr, pi + 1, high);
 }
}

int main()
{
 int WinnersA = 0, WinnersB = 0, ties = 0;
 Corredor ARunners[50], BRunners[50];

 int countA = readCorredores("Equipo1.txt", ARunners);
 int countB = readCorredores("Equipo2.txt", BRunners);

 quickSort(ARunners, 0, countA - 1);
 quickSort(BRunners, 0, countB - 1);

 for (int i = 0; i < 50; i++)
 {
  if (ARunners[i].tiempo < BRunners[i].tiempo)
  {
   WinnersA++;
  }
  else if (ARunners[i].tiempo > BRunners[i].tiempo)
  {
   WinnersB++;
  }
  else
  {
   ties++;
  }
 }

 cout << "Equipo A: " << WinnersA << " victorias" << endl;
 cout << "Equipo B: " << WinnersB << " victorias" << endl;
 cout << "Empates: " << ties << endl;

 cout << "-----------------------------------" << endl;

 if (WinnersA > WinnersB)
 {
  cout << "Equipo A es el ganador" << endl;
 }
 else if (WinnersB > WinnersA)
 {
  cout << "Equipo B es el ganador" << endl;
 }
 else
 {
  cout << "Empate entre los equipos" << endl;
 }

 return 0;
}
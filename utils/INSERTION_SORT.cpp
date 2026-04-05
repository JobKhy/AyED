#include <vector>
using namespace std;

void shellSort(vector<int> &arr)
{
 int n = arr.size();

 // Comienza con un gran espacio, luego lo reduce paso a paso
 for (int gap = n / 2; gap > 0; gap /= 2)
 {

  // Realiza una inserción por cada elemento en el espacio actual
  for (int i = gap; i < n; i++)
  {

   // Guarda el elemento actual para compararlo
   int temp = arr[i];
   int j = i;

   // Mueve los elementos del arreglo que son mayores que temp a una
   // posición adelante de su posición actual
   while (j >= gap && arr[j - gap] > temp)
   {
    arr[j] = arr[j - gap];
    j -= gap;
   }

   // Coloca temp (el elemento actual) en su posición correcta
   arr[j] = temp;
  }
 }
}

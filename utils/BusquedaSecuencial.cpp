#include <cstdlib>
#include <iostream>
#include <ctime>
using namespace std;

int main (){
	int randNums[200];
	int numsToFind[10];

	srand(time(NULL));
	
	int counter = 1;
	int globalCounter;
		
	for (int n=0; n<10 ; n++){
		cin>>numsToFind[n];
	}

    for(int i = 0; i <= 200; i++) {
        randNums[i] = rand() % (20)+1;
    }
    
	
	int n=0;
	while ( n<10){
		cout<<"\nNumero: "<<numsToFind[n];
		
		for(int i=0; i<200; i++){
			if (numsToFind[n] == randNums[i]){
				cout<<" existe. \t Total de busquedas: "<<counter;
				break;
			} else if((numsToFind[n] != randNums[i]) && i==199) {
				cout<<" no existe. \t Total de busquedas: "<<counter;
			}
			counter ++;			
		}
		
		globalCounter+=counter;
		counter = 1;
		n++;
	}
	
	cout<<"\n\nPromedio de busquedas = "<< globalCounter/10;
	return 0;
}

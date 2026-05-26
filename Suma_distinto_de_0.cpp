#include <iostream>
using namespace std;
//desarrolle un algoritmo que me permita ingresar una lista de numeros mienras sean distintos de 0, mostrar la sumatoria de los mismos
int main(int argc, char *argv[]) {
	int x,sum=0;
	cout<<"ingrese valores ditintos de 0"<<endl;
	do{
		cin>>x;
		sum+=x;
	} while(x!=0);
	cout<<"la suma de los numeros es. "<<sum<<endl;
	return 0;
}


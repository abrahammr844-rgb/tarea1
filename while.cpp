#include<iostream>
using namespace std;
main(){
	/*
	int i=0;
	while(i<5){
		i++;
		cout<<i<<endl;	 
	}*/
	
	char respuesta='s';
	
	while(respuesta=='s'||respuesta=='S'){
		cout<<"Desea ingresar otro valor? s/n";
		cin>>respuesta;
	}
	system("pause");
}

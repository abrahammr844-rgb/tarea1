#include <iostream>
using namespace std;

main(){
	int inicio=0,fin=0, res=0; //declaramos las variables
	
	//proceso de entrada 

	cout<<"Ingrese tabla inicial: ";
	cin>>inicio;
	cout<<"Ingrese tabla final: ";
	cin>>fin;
	
	//proceso for
	//declamos variable Rango como entero 
	
	for(int rango=inicio; rango<=fin;rango++){
		cout <<"Tabla del "<<rango<<endl;
		for(int i=1;i<=10;i++){
			res=rango*i;
		cout<<rango<<"X"<<i<<" = "<<res<<endl;
		}	
	}
		//Esto lo agregue yo ing 
		
	cout << "recuerde tomar aguita y ser feliz:)"<<endl;
	cout<<"Si lo puede imaginar lo puedes programar(Programación ATS)"<<endl;
	
}

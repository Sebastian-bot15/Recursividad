#include <iostream>

using namespace std;

void MuñecaRusa(int num){
	
	if ( num == 1){
		cout<<"ABRA LA MUNECA"<<endl;
		return;
	}
	
	cout<<"ABRIENDO MUNECA "<<num<<endl;
	MuñecaRusa(num-1);
	
}

int main(){
	
	MuñecaRusa(8);
	
	return 0;
}

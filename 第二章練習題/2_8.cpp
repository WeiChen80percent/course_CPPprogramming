#include <iostream>
using namespace std;
int main(){
	float C=100,F;
	while(1){
		F=C*9/5+32;
		if(C==F){
			cout<<C;
			break;
		}
		C--;
	}
}

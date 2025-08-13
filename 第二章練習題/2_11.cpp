#include <iostream>
#include <string>
#include <fstream>
using namespace std;
int main(){
	string first_name,last_name;
	int feet,inches,weight;
	fstream file;
	file.open("height_weight.txt");
	while(file>>first_name>>last_name>>feet>>inches){
		if(feet<5){
			break;
		}
		if(feet>5){
			inches+=(feet-5)*12;
		}
		weight=110+inches*5;
		cout<<first_name<<" "<<last_name<<" "<<weight<<endl;
	}
	return 0;
}

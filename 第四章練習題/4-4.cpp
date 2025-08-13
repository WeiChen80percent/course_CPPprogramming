#include <iostream>
#include <cstring>
using namespace std;

void output(int meter,double centermeter){
	cout<<"The height in meters and centermeters is: ";
	if(meter==1){
		cout<<meter<<" meter ";
	}
	else{
		cout<<meter<<" meters ";
	}
	if(centermeter<=1&&centermeter!=0){
		cout<<centermeter<<" centermeter"<<endl;
	}
	else if(centermeter>1){
		cout<<centermeter<<" centermeters"<<endl;
	}
}

void calculate(int feet,int inches){
	feet=feet+(double)inches/12;
	double meter=feet*0.3048;
	double centermeter=(meter-(int)meter)*100;
	output(meter,centermeter);
}

void input(){
	int feet,inches;
	cout<<"Input the height in feet and inches (feet/inches): ";
	cin>>feet>>inches;
	calculate(feet,inches);
}

int main(){
	string option;
	do{
		input();
		cout<<"Do you want to calculate again(Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
}

#include <iostream>
#include <cstring>
using namespace std;

void output(int foot,double inches){
	cout<<"The height in foot and inches is: ";
	if(inches>1){
		cout<<foot<<" foot "<<inches<<" inches"<<endl;
	}
	else if(inches==1){
		cout<<foot<<" foot "<<inches<<" inch"<<endl;
	}
	else{
		cout<<foot<<" foot"<<endl;
	}
}

void calculate(int meter,int centermeter){
		double foot=(double)meter/0.3048+(double)centermeter/100/0.3048;
		double inches=(foot-(int)foot)*12;
		foot=(int)foot;
		output(foot,inches);
}

void input(){
	int meter,centermeter;
	cin>>meter>>centermeter;
	calculate(meter,centermeter);
} 

int main(){
	string option;
	do{
		cout<<"Input the height in meter and centimeter (meter/centimeter): ";
		input();
		cout<<"Do you want to calculate agian? (Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
}

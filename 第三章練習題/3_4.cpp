#include <iostream>
#include <cmath>
using namespace std;

double const G=6.673*pow(10,-8);

void gravity_force(int m1, int m2,int D){
	cout<<"The force is: "<<(double)G*m1*m2/(D*D)<<" dynes"<<endl;
}

int main(){
	double m1,m2,D;
	char option;
	cout<<"Please enter m1,m2 (in gram) and distance (in cm) : ";
	while(cin>>m1>>m2>>D){
		gravity_force(m1,m2,D);
		cout<<"Would you like to calculate again?(Y/N): ";
		cin>>option;
		if(option=='Y'||option=='y'){
			cout<<"Please enter m1,m2 (in gram) and distance (in cm) : ";
			continue;
		}else{
			break;
		}
	}
}

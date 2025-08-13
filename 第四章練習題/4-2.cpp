#include <iostream>
using namespace std;

void area_circumference(int radius){
	int diameter=radius*2;
	double pi=3.14159;
	cout<<"The area of the circle is: "<<(double)radius*radius*pi<<endl;
	cout<<"The circumference of the circle is: "<<(double)diameter*pi;
}

int main(){
	int radius;
	cout<<"Input the radius to calculate the area and circumference: ";
	cin>>radius;
	area_circumference(radius);
}

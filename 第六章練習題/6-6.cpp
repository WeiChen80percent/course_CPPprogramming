#include <iostream>
using namespace std;

class BicycleSpeedometer{
	private:
		int distance,time_in_min;
	
	public:
		void set();
		double compute();
}; 

void  BicycleSpeedometer::set(){
	cout<<"Please input the distance in miles: ";
	cin>>distance;
	cout<<"Please input the time in minutes: ";
	cin>>time_in_min;
}

double  BicycleSpeedometer::compute(){
	double time_in_hour=(double)time_in_min/60;
	return (double)distance/time_in_hour;
}

int main(){
	BicycleSpeedometer test;
	test.set();
	double result_of_compute=test.compute();
	cout<<"The result of conversion is: "<<result_of_compute<<" mile/hour"<<endl;
}

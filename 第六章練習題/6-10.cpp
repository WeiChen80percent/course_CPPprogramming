#include <iostream>
using namespace std;

class Weight{
	private:
		double pound=0;
	
	public:
		void setWeightPounds();
		void setWeightKilograms();
		void setWeightOunces();
		double output_kilos();
		double output_pounds();
		double output_ounces();
};

void Weight::setWeightPounds(){
	int weight_pound;
	cout<<"Input the weight in pounds you want to add up: ";
	cin>>weight_pound;
	pound+=weight_pound;
}

void Weight::setWeightKilograms(){
	int weight_kilo;
	cout<<"Input the weight in kilograms you want to add up: ";
	cin>>weight_kilo;
	pound+=weight_kilo*2.21;
}

void Weight::setWeightOunces(){
	int weight_ounce;
	cout<<"Input the weight in ounces you want to add up: ";
	cin>>weight_ounce;
	pound+=(double)weight_ounce/16;
}

double Weight::output_kilos(){
	return (double)pound/2.21;
}

double Weight::output_pounds(){
	return pound;
}

double Weight::output_ounces(){
	return pound*16;
}

int main(){
	Weight test;
	test.setWeightPounds();
	test.setWeightKilograms();
	test.setWeightOunces();
	cout<<"Weight in kilogram: "<<test.output_kilos()<<endl;
	cout<<"Weight in pounds: "<<test.output_pounds()<<endl;
	cout<<"Weight in ounces: "<<test.output_ounces()<<endl;
}

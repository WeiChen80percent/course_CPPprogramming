#include <iostream>
using namespace std;

class fraction{
	private:
		int numerator,denominator;
		
	public:
		void set();
		double divide();
		int gcd();
		void approx();
		int numerator_alter();
		int denominator_alter();
};

void fraction::set(){
	cout<<"Please input numerator and denominator: ";
	cin>>numerator>>denominator;
}

double fraction::divide(){
	return (double)numerator/denominator;
}

int fraction::gcd(){
	int divident=denominator,divisor=numerator;	
	int temp=1;
	while(temp!=0){	
		temp=divident%divisor;
		divident=divisor;
		divisor=temp;
	}
	return divident;
}

void fraction::approx(){
	int gcd_value=gcd();
	numerator/=gcd_value;
	denominator/=gcd_value;
}

int fraction::numerator_alter(){
	return numerator;
}

int fraction::denominator_alter(){
	return denominator;
}

int main(){
	fraction test;
	test.set();
	test.divide();
	test.gcd();
	test.approx();
	int numerator=test.numerator_alter();
	int denominator=test.denominator_alter();
	cout<<"After approx is: "<<numerator<<" / "<<denominator;
}



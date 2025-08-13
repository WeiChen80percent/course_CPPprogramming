#include <iostream>
using namespace std;

class Money{
	private:
		int dollars,cents;
	
	public:
		void set();
		double output();			
};

void Money::set(){
	cout<<"Please input the money in dollars and cents."<<endl;
	cout<<"Dollar: ";
	cin>>dollars;
	cout<<"Cent: ";
	cin>>cents;
}

double Money::output(){
	return (double)cents/100+dollars;
}

int main(){
	Money test;
	test.set();
	double money_in_decimal=test.output();
	cout<<"The money in decimal is: "<<money_in_decimal<<" dollars."<<endl;
}


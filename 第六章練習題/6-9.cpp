#include <iostream>
using namespace std;

class Money{
	private:
		double money;
	
	public:
		void set();
		double output();
};

void Money::set(){
	int dollars,cents;
	cout<<"Please input money in dollar and cent."<<endl;
	cout<<"Dollar: ";
	cin>>dollars;
	cout<<"Cents: ";
	cin>>cents;
	money=dollars+(double)cents/100;
}

double Money::output(){
	return money;
}

int main(){
	Money test;
	test.set();
	double money_total=test.output();
	cout<<"The money in total is: "<<money_total<<" dollars."<<endl;
}

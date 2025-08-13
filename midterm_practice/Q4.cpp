#include <iostream>
#include <cstring>
using namespace std;

class Pizza{
	private:
		int price=0;
		string type_of_pizza;
		string size_of_pizza;
		int num_of_topping;
	
	public:
		void output();
		void set();
		void outputDescription();
		double computePrice();
};


void Pizza::output(){
	cout<<"Small pizza = $10 + $2 per topping"<<endl;
	cout<<"Medium pizza = $14 + $2 per topping"<<endl;
	cout<<"Large pizza = $17 + $2 per topping"<<endl<<endl;	
}

void Pizza::set(){
	cout<<"Enter the type of pizza: (deep dish-deepd, hand tossed-handt, pan-pan): ";
	cin>>type_of_pizza;
	cout<<"Enter the size of the pizza: (small-s, medium-m, large-l): ";
	cin>>size_of_pizza;
	cout<<"Enter the number of pepperoni or cheese toppings: ";
	cin>>num_of_topping;
	cout<<endl;
}

void Pizza::outputDescription(){
	cout<<"Pizza type: "<<type_of_pizza<<endl;
	cout<<"Number of Peppetoni or Cheese is: "<<num_of_topping<<endl;
	cout<<"Size of Pizza: "<<size_of_pizza<<endl;
}

double Pizza::computePrice(){
	if(size_of_pizza=="s"){
		price+=10;
	}
	else if(size_of_pizza=="m"){
		price+=14;
	}
	else{
		price+=17;
	}
	price+=num_of_topping*2;
	return price;
}


int main(){
	Pizza test;
	test.output();
	test.set();
	test.outputDescription();
	cout<<"------------------------"<<endl;
	cout<<"Price of the Pizza: $"<<test.computePrice();
}

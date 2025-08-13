#include <iostream>
#include <vector>
#include <cstring>

class Pizza{
	private:
		char type,size;
		int pepperoni=0,cheese=0,price=0;
		
	public:
		Pizza(char,char,int,int,int);
		Pizza();
		double pricecal(char,char,int,int);
};

Pizza::Pizza(char ptypr,char psize,int num_pepperoni,int num_cheese){
	type=ptypr;
	size=psize;
	pepperoni=num_pepperoni;
	cheese=num_cheese;
}

Pizza::Pizza(){
	type='d';
	size='b';
	pepperoni=0;
	cheese=0;
}

class order{
	private:
		Pizza pizza_order;
};

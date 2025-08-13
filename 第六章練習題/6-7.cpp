#include <iostream>
#include <cstring>
using namespace std;

class Pizza{
	private:
		
		string type_of_pizza_list[5]={"deep dish","hand tossed","pan"};
		string size_of_pizza_list[5]={"small","medium","large"};
		double price_of_size_of_pizza[5]={10,14,17};
		string topping_list[5]={"pepperoni","cheese"};
		int type_of_pizza,size_of_pizza,topping[5],topping_num[5];
		double price=0;
		int pepperoni=0,cheese=0;
	
	public:
		
		void choose();
		void outputDescription();
		double computePrice();
};

void Pizza::choose(){
	string option;
	int time_of_input_topping=0;
	cout<<"Input the type of pizza you want( 1. deep dish 2. hand tossed 3. pan ): ";
	cin>>type_of_pizza;
	cout<<"Input the size of pizza you want( 1. small 2. medium 3. large ): ";
	cin>>size_of_pizza;
	cout<<"Do you want any toppings? (Y/N): ";
	cin>>option;
	while(option=="Y"||option=="y"){
		cout<<"Input the type of topping you want( 1. pepperoni 2. cheese ): ";
		cin>>topping[time_of_input_topping];
		cout<<"How much do you want( e.g. 1 ): ";
		cin>>topping_num[time_of_input_topping];
		option="N";
		time_of_input_topping++;
		cout<<"Any more toppings (Y/N): ";
		cin>>option; 
	}
	time_of_input_topping=0;
}
  
void Pizza::outputDescription(){
	cout<<"Type of pizza: "<<type_of_pizza_list[type_of_pizza-1]<<endl;
	cout<<"Size of pizza: "<<size_of_pizza_list[size_of_pizza-1]<<endl;
	for(int i=0;i<5;i++){
		if(topping[i]==1){
			pepperoni+=topping_num[i];
		}
		if(topping[i]==2){
			cheese+=topping_num[i];
		}
	}
	cout<<"Topping of pizza: "<<topping_list[0]<<": "<<pepperoni<<"\t"<<topping_list[1]<<": "<<cheese<<endl;
}

double Pizza::computePrice(){
	price+=(double)price_of_size_of_pizza[size_of_pizza-1];
	price+=(double)2.0*(pepperoni+cheese);
	return price;
}

int main(){
	Pizza test;
	test.choose();
	test.outputDescription();
	int price=test.computePrice();
	cout<<"The price in total is: "<<price;
}

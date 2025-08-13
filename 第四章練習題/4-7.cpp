#include <iostream>
#include <cstring>
using namespace std;

void output_1(int kilos,double grams){
	cout<<"The weight in kilos and grams is: "<<kilos<<" kilos "<<grams<<" grams"<<endl;
}

void calculate_1(int pounds,int ounces){
	double kilos=(double)pounds/2.2046+(double)ounces/16/2.2046;
	double grams=(kilos-(int)kilos)*1000;
	kilos=(int)kilos;
	output_1(kilos,grams);
}

void input_1(){
	int pounds,ounces;
	cout<<"Please input the weight in pounds and ounces (pounds/ounces): ";
	cin>>pounds>>ounces;
	calculate_1(pounds,ounces);
}

int main(){
	string option;
	do{
		input_1();
		cout<<"Do you wnat to calculate again? (Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
}

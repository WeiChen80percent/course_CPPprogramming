#include <iostream>
#include <cstring>
using namespace std;

void output_2(int pounds,double ounces){
	cout<<"The weight in pounds and ounces is: "<<pounds<<" pounds "<<ounces<<" ounces"<<endl;
}

void calculate_2(int kilos,int grams){
	double pounds=kilos*2.2046+(double)grams/1000*2.2046;
	double ounces=(pounds-(int)pounds)*16;
	pounds=(int)pounds;
	output_2(pounds,ounces);
}

void input_2(){
	int kilos,grams;
	cout<<"Please input the weight in kilos and grams (kilos/grams): ";
	cin>>kilos>>grams;
	calculate_2(kilos,grams);
}

int main(){
	string option;
	do{
		input_2();
		cout<<"Do you want to calculate again? (Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
}

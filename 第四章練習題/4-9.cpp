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
	int method;
	string option;
	do{
		cout<<"Which type of calculation you want?"<<endl<<"1: (pounds,ounces) to (kilos,grams)"<<endl<<"2: (kilos,grams) to (pounds,ounces)"<<endl;
		cout<<"The answer (1/2): ";
		cin>>method;
		if(method==1){
			input_1(); 
		}
		else if(method==2){
			input_2(); 
		}
		cout<<"Do you want to calculate again? (Y/N): "; 
		cin>>option;
	}while(option=="Y"||option=="y");
	
}

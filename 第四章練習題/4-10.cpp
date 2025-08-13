#include <iostream>
#include <cstring>
using namespace std;

void output_4(int pounds,double ounces){
	cout<<"The weight in pounds and ounces is: "<<pounds<<" pounds "<<ounces<<" ounces"<<endl;
}

void calculate_4(int kilos,int grams){
	double pounds=kilos*2.2046+(double)grams/1000*2.2046;
	double ounces=(pounds-(int)pounds)*16;
	pounds=(int)pounds;
	output_4(pounds,ounces);
}

void input_4(){
	int kilos,grams;
	cout<<"Please input the weight in kilos and grams (kilos/grams): ";
	cin>>kilos>>grams;
	calculate_4(kilos,grams);
}

void output_3(int kilos,double grams){
	cout<<"The weight in kilos and grams is: "<<kilos<<" kilos "<<grams<<" grams"<<endl;
}

void calculate_3(int pounds,int ounces){
	double kilos=(double)pounds/2.2046+(double)ounces/16/2.2046;
	double grams=(kilos-(int)kilos)*1000;
	kilos=(int)kilos;
	output_3(kilos,grams);
}

void input_3(){
	int pounds,ounces;
	cout<<"Please input the weight in pounds and ounces (pounds/ounces): ";
	cin>>pounds>>ounces;
	calculate_3(pounds,ounces);
}

void output_1(int meter,double centermeter){
	cout<<"The height in meters and centermeters is: ";
	if(meter==1){
		cout<<meter<<" meter ";
	}
	else{
		cout<<meter<<" meters ";
	}
	if(centermeter<=1&&centermeter!=0){
		cout<<centermeter<<" centermeter"<<endl;
	}
	else if(centermeter>1){
		cout<<centermeter<<" centermeters"<<endl;
	}
}

void output_2(int foot,double inches){
	cout<<"The height in foot and inches is: ";
	if(inches>1){
		cout<<foot<<" foot "<<inches<<" inches"<<endl;
	}
	else if(inches<=1&&inches!=0){
		cout<<foot<<" foot "<<inches<<" inch"<<endl;
	}
	else{
		cout<<foot<<" foot"<<endl;
	}
}

void calculate_1(int feet,int inches){
	feet=feet+(double)inches/12;
	double meter=feet*0.3048;
	double centermeter=(meter-(int)meter)*100;
	output_1(meter,centermeter);
}

void calculate_2(int meter,int centermeter){
		double foot=(double)meter/0.3048+(double)centermeter/100/0.3048;
		double inches=(foot-(int)foot)*12;
		foot=(int)foot;
		output_2(foot,inches);
}

void input_1(){
	int feet,inches;
	cout<<"Input the height in feet and inches (feet/inches): ";
	cin>>feet>>inches;
	calculate_1(feet,inches);
}

void input_2(){
	int meter,centermeter;
	cout<<"Input the height in feet and inches (meters/centermeters): ";
	cin>>meter>>centermeter;
	calculate_2(meter,centermeter);
}

int main(){
	string length_or_weight,option;
	int method;
	do{
		cout<<"Please input what you want to calculate (length/weight) or (l/w): ";
		cin>>length_or_weight;
		if(length_or_weight=="length"||length_or_weight=="Length"||length_or_weight=="l"||length_or_weight=="L"){
			cout<<"Which type of calculation you want?"<<endl<<"1: (foot,inches) to (meters,centermeters)"<<endl<<"2: (meters,centermeters) to (foot,inches)"<<endl;
			cout<<"The answer (1/2): ";
			cin>>method;
			if(method==1){
				input_1(); 
			}
			else if(method==2){
				input_2(); 
			}
		}
		else{
			cout<<"Which type of calculation you want?"<<endl<<"1: (pounds,ounces) to (kilos,grams)"<<endl<<"2: (kilos,grams) to (pounds,ounces)"<<endl;
			cout<<"The answer (1/2): ";
			cin>>method;
			if(method==1){
				input_3(); 
			}
			else if(method==2){
				input_4(); 
			}
		}
		cout<<"Do you want to calculate again? (Y/N): "; 
		cin>>option;
	}while(option=="Y"||option=="y");
}

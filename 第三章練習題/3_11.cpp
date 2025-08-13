#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

int humanTurn(int htotal){
	srand(time(NULL));
	string option;
	int roundtotal=0,roll=0;
	do{
		roll=rand()%6+1;
		if(roll!=1){
			roundtotal+=roll;
			cout<<"Your roll is : "<<roll<<endl<<endl;
			cout<<"Your roundtotal is : "<<roundtotal<<endl<<endl;
		}
		else{
			roundtotal=0;
			cout<<"You roll 1. "<<endl;
			cout<<"Roundtotal = 0. "<<endl<<endl;
			break;
		}
		cout<<"Do you want to roll or hold (r/h): "; 
		cin>>option;
		cout<<endl;
	}while(option!="h"&&option!="H");
	return htotal+roundtotal;
} 

int computerTurn(int comtotal){
	srand(time(NULL));
	int roundtotal=0,roll=0;
	do{
		roll=rand()%6+1;
		if(roll!=1){
			roundtotal+=roll;
		}
		else{
			roundtotal=0;
			break;
		}
	}while(comtotal<20);
	return comtotal+roundtotal;
}

int main(){
	int htotal=0,comtotal=0;
	while(htotal<100&&comtotal<100){
		htotal=humanTurn(htotal);
		cout<<"Your total points is : "<<htotal<<endl<<endl<<endl;
		comtotal=computerTurn(comtotal);
		cout<<"Computer's total is : "<<comtotal<<endl<<endl<<endl;
	}
	if(htotal>100){
		cout<<"Human won."<<endl;
	}
	else{
		cout<<"Computer won."<<endl;
	}
}

#include <iostream>
using namespace std;

bool convertToLowestTerms(int &numerator,int &denominator){
	int divisor,divident;
	if(denominator==0){
		return false;
	}
	else{
		if(numerator>denominator){
			divident=numerator,divisor=denominator;	
		}
		else{
			divident=denominator,divisor=numerator;	
		}
		do{
			int save=divisor;
			divisor=divident%divisor;
			divident=save;
		}while(divisor!=0);
		numerator/=divident;
		denominator/=divident;
		return true;
	}
}

int main(){
	int numerator,denominator;
	cout<<"Please input the numerator: ";
	cin>>numerator;
	cout<<"Please input the denominator: ";
	cin>>denominator;
	convertToLowestTerms(numerator,denominator);
	if(denominator!=1)
	cout<<"The answer is: "<<numerator<<"/"<<denominator;
	else
	cout<<"The answer is: "<<numerator;
} 




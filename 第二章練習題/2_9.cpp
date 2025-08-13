#include <iostream>
#include <iomanip>
using namespace std;
int main(){
	double n;
	cout<<"Put in a positive number: ";
	do{
		cin>>n;
	}while(n<=0);
	double guess=n/2;
	double r,pre_guess,tmp;
	do{
		pre_guess=guess;
		r=n/guess;
		guess=(guess+r)/2;
		tmp=guess-pre_guess;
		if(tmp<0){
			tmp=tmp*(-1);
		}
	}while (pre_guess*0.01 <= tmp);
	cout<<fixed<<setprecision(2)<<guess;
}

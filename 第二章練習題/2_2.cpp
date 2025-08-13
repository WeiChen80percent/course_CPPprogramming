#include <iostream>
using namespace std;
int main(){
	int deposit=16000;
	double rate=1.02;
	int withdraw=300;
	int count=0;
	do{
		count++;
		deposit=deposit-withdraw;
		deposit=deposit*1.02;
		cout<<count<<" Month deposit: "<<deposit<<endl;
	}while(deposit*0.02<withdraw);
	cout<<"The interest earned every month is greater than the fixed withdrawal amount"<<endl;
}

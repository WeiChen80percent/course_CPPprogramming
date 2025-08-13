#include <iostream>
using namespace std;


void sort(int &a,int &b,int &c){
	int temp;
	if(b>c){
		temp=b;
		b=c;
		c=temp;
	}
	if(a>b){
		temp=a;
		a=b;
		b=temp;
	}
}

int main(){
	int a,b,c;
	cout<<"Please input three number: ";
	cin>>a>>b>>c;
	sort(a,b,c);
	cout<<"The order of three number from minimum to maximum will be: "<<a<<" "<<b<<" "<<c<<endl;
}

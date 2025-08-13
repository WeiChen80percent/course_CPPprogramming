#include <iostream>
using namespace std;

int hat_size(int weight,int height){
	double ans=(double)weight/height*2.9;
	return ans;
}

int jacket_size(int height,int weight,int age){
	double ans=(double)height*weight/288;
	if(age>=30){
		ans+=(double)(age-30)/10/8;
	}
	return ans;
}

int waist_in_inches(int weight,int age){
	double ans=(double)weight/5.7;
	if(age>=28){
		ans+=(double)(age-28)/2/10;
	}
	return (int)ans;
}

int main(){
	int height,weight,age;
	char option;
	do{	
		cout<<"Please input your height weight age: ";
		cin>>height>>weight>>age;
		cout<<"Your hat size is: "<<hat_size(weight,height)<<endl;
		cout<<"Your jacket size is: "<<jacket_size(height,weight,age)<<endl;
		cout<<"Your waist in inches is: "<<waist_in_inches(weight,age)<<endl;
		cout<<"Do you wanna calculate agian (Y/N): ";
		cin>>option;	
	}while(option=='Y'||option=='y');
}

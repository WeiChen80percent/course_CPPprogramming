#include <iostream>
#include <fstream>
using namespace std;

int main(){
	ifstream infile;
	infile.open("median.txt");
	int count=0;
	int num;
	while(infile>>num){
		count++;
	}
	infile.close();
	int count2=0;
	infile.open("median.txt");
	if(count%2){
		while(infile>>num){
			count2++;
			if(count2==count/2+1){
				cout<<num;
			}
		}
	}
	else{
		int sum=0;
		while(infile>>num){
			count2++;
			if(count2==count/2||count2-1==count/2){
				sum+=num;
			}
		}
		cout<<"median: "<<(double)sum/2<<endl;
	}
	infile.close();
	
	infile.open("quartile.txt");
	count=0;
	while(infile>>num){
		count++;
	}
	infile.close();
	int * arr=new int [count];
	count=0;
	infile.open("quartile.txt");
	while(infile>>num){
		arr[count]=num;
		count++;
	}
	infile.close();
	double search;
	search=(double)count/4;
	if((int)search==search){
		cout<<"first quartile: "<<(double)(arr[(int)search-1]+arr[(int)search])/2<<endl;
	}else{
		cout<<"first quartile: "<<arr[(int)search]<<endl;
	}
	
	search=(double)count/2;
	if((int)search==search){
		cout<<"second quartile: "<<(double)(arr[(int)search-1]+arr[(int)search])/2<<endl;
	}else{
		cout<<"second quartile: "<<arr[(int)search]<<endl;
	}
	
	search=(double)count/4*3;
	if((int)search==search){
		cout<<"third quartile: "<<(double)(arr[(int)search-1]+arr[(int)search])/2<<endl;
	}else{
		cout<<"third quartile: "<<arr[(int)search]<<endl;
	}
	
}

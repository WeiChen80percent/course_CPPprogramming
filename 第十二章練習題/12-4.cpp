#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

int main(){
	ifstream infile;
	infile.open("doublenumber.txt");
	double num,sum,avg;
	int count=0;
	while(infile>>num){
		sum+=num;
		count++;
	}
	infile.close();
	avg=sum/count;
	cout<<"The average: "<<avg<<endl;
	infile.open("doublenumber.txt");
	sum=0;
	while(infile>>num){
		sum+=(num-avg)*(num-avg);
	}
	cout<<"The standard deviation: "<<sqrt(sum/count)<<endl;
	infile.close();
}

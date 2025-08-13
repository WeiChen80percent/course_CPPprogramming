#include <iostream>
#include <fstream>
using namespace std;

int main(){
	ifstream infile;
	infile.open("doublenumber.txt");
	int count=0;
	double num,sum,avg;
	while(infile>>num){
		count++;
		sum+=num;
	}
	avg=sum/count;
	cout<<avg<<endl;
}

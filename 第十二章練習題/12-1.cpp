#include <iostream>
#include <fstream>
#include <cmath>
using namespace std;

int main(){
	ifstream infile;
	int num;
	bool flag=0;
	infile.open("number.txt");
	while(infile>>num){
		flag=0;
		for(int i=2;i<sqrt(num);i++){
			if(num%i==0){
				flag=0;
				break;
			}
			flag=1;
		}
		if(flag){
			cout<<num<<" ";
		}
	}
	infile.close();
}

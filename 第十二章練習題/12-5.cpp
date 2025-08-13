#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main(){
	ifstream infile;
	ofstream outfile;
	infile.open("input_arithmetic_series.txt",ios::app);
	outfile.open("output_arithmetic_series.txt",ios::app);
	int num,temp,count=0,dif;
	while(infile>>num){
		if(count==1){
			dif=num-temp;
			temp=num;
			outfile<<num<<" ";	
		}
		else if(count==0){
			temp=num;
			outfile<<num<<" ";	
		}
		else{
			if(dif==num-temp){
				temp=num;
				outfile<<num<<" ";	
			}
			else{
				break;
			}
		}
		count++;
	}
	outfile<<endl;
	infile.close();
	outfile.close();
}

#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
using namespace std;
int main(){
	string text;
	fstream file;
	file.open("backers.txt");
	int num_time[12]={};
	int num;
	while(file>>text){
		num=text[0]-'0';
		num_time[num-1]++;
	}
	int sum=0;
	for(int i=0;i<9;i++){
		cout<<i+1<<" times: "<<num_time[i]<<" "<<endl;
		sum+=num_time[i];
	}
	cout<<"summation: "<<sum<<endl;
	for(int i=0;i<9;i++){
		cout<<i+1<<": "<<fixed<<setprecision(2)<<(double)num_time[i]/sum*100.0<<"%"<<endl;
	}
}

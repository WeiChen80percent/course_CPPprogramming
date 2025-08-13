#include <iostream>
#include <fstream>
using namespace std;
int main(){
	int input;
	fstream file;
	file.open("pair_find.txt");
	int num[15]={},i=0;
	while(file>>input){
		num[i]=input;
		i++;
	}
	cout<<"Please input a number: ";
	int n,flag=0;
	cin>>n;
	for(int i=0;i<9;i++){
		for(int j=0;j<9;j++){
			if(i!=j&&num[i]+num[j]==n){
				cout<<"The pair of integers are: "<<num[i]<<" "<<num[j]<<endl;
				flag=1;
			}
			if(flag==1)break;
		}
		if(flag==1)break;
	}
	if(flag==0){
		cout<<"No pair found."<<endl;
	}
	file.close();
}

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void ans1(){
	srand(time(NULL));
	int num[10]={};
	int count=0;
	int number;
	while(count<4){
		for(int i=0;i<4;i++){
			number=rand()%25+1;
			for(int i=0;i<4;i++){
				while(number==num[i]){
					number=rand()%25+1;
				}
			}
			num[i]=number;
			count++;
		}
	}
	for(int i=0;i<4;i++){
		cout<<num[i]<<" ";
	}
	cout<<"reiceive the prizes"<<endl<<endl;
}

void ans2(){
	srand(time(NULL));
	int num[30];
	int count=0;
	int number;
    while(count<4){
    	number=rand()%25+1;
    	if(num[number]==0){
    		cout<<number<<" ";
    		num[number]=1;
    		count++;
		}
	}
	cout<<"reiceive the prizes"<<endl; 
}


int main(){
	ans1(); 
	ans2();
} 





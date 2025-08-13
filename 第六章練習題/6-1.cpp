#include <iostream>
using namespace std;

struct rating{
		int core,performance,ideation;
}; 

int main(){
	rating example;
	double score;
	do{
		cout<<"Please input Core competency (0~10): ";
		cin>>example.core;
	}while(example.core<0||example.core>10);
	do{
		cout<<"Please input Performance evaluation (0~30): ";
		cin>>example.performance;
	}while(example.performance<0||example.performance>30);
	do{
		cout<<"Please input Ideation (0~10): ";
		cin>>example.ideation;
	}while(example.ideation<0||example.ideation>10);
	score=(example.core*0.3+example.performance*0.5+example.ideation*0.2)*5;
	cout<<"The score is: "<<(int)score<<endl;
	if(score>=80){
		cout<<"The rating is: 1"<<endl;
	}
	else if(score>=60&&score<=79){
		cout<<"The rating is: 2"<<endl;
	}
	else if(score>=50&&score<=59){
		cout<<"The rating is: 3"<<endl;
	}
	else{
		cout<<"The rating is: 4"<<endl;
	}
}

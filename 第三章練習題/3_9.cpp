#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void rate(int wins,int losses){
	double value=(double)wins/(wins+losses);
	cout<<" Wins / (Wins + Losses) value is: "<<value<<endl;
	if(value>0.5){
		cout<<"I win more."<<endl;
	}
	else if(value<0.5){
		cout<<"House wins more."<<endl;
	}
	else{
		cout<<"We win equal times."<<endl;
	}
}

void roll(){
	int wins=0,losses=0,points,count=0,total;
	while(count<10000){
		total=(rand()%6+1)+(rand()%6+1);
		if(total==7||total==11){
			wins++;
			count++;
		}
		else if(total==2||total==3||total==12){
			losses++;
			count++;
		}
		else{
			points=total;
			do{
				total=(rand()%6+1)+(rand()%6+1);
			}while(total!=7&&total!=points);
			if(total==7){
				losses++;
				count++;
			}
			else{
				wins++;
				count++;
			}
		}
	}
	rate(wins,losses);
}

int main(){
	srand(time(NULL));
	roll();
}

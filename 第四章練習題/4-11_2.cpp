#include <iostream>
#include <cstring>
#include <ctime>
#include <cstdlib>
using namespace std;

int guess(){
	return rand()%3;
}

int prize_door(){
	return rand()%3;
}

int option_staying(){
	int guess_result=guess();
	int prize_door_result=prize_door();
	int door_prize_num[5]={};
	door_prize_num[prize_door_result]=1;
	if(door_prize_num[guess_result]==1){
		return 1;
	}
	else{
		return 0;
	}
}

int option_switching(){
	int guess_result=guess();
	int prize_door_result=prize_door();
	int consolation_result;
	int door_prize_num[5]={};
	int record_for_switch[5]={};
	door_prize_num[prize_door_result]=1;
	record_for_switch[guess_result]=1;
	do{
		consolation_result=rand()%3;
	}while(consolation_result==guess_result||consolation_result==prize_door_result);
	record_for_switch[consolation_result]=1;
	int i=0;
	while(record_for_switch[i]==1){
		i++;
	}
	if(door_prize_num[i]==1){
		return 1;
	}
	else{
		return 0;
	}
}

int main(){
	srand(time(NULL));
	int count=0;
	int win_staying=0;
	int win_switching=0;
	const int numofguess=10000;
	do{
		win_staying+=option_staying();
		count++;
	}while(count<10000);
	cout<<"Rate of staying is: "<<(double)win_staying/numofguess<<endl;
	count=0;
	do{
		win_switching+=option_switching();
		count++;
	}while(count<10000);
	cout<<"Rate of switching is: "<<(double)win_switching/numofguess<<endl;
	if(win_staying>win_switching){
		cout<<"Staying is better option";
	}
	else if(win_staying==win_switching){
		cout<<"The options are equal";
	}
	else{
		cout<<"switching is better option";
	}
}

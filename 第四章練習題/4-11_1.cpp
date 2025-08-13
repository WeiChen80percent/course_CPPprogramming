#include <iostream>
#include <cstring>
#include <ctime>
#include <cstdlib>
using namespace std;

int input(){
	int choice;
	do{
		cout<<"Make your choice (0/1/2): ";
		cin>>choice;
	}while(choice!=0&&choice!=1&&choice!=2);
	return choice;
}

int prize_door(){
	srand(time(NULL));
	return rand()%3;
}

int main(){
	string calculate_option;
	do{
		int prize_door_num=prize_door();
		cout<<"The prize number is: "<<prize_door_num<<endl;
		int consolation_door;
		int choice=input();
		int choice_record[5]={};
		choice_record[choice]=1;
		string choose_option;
		int doors[5]={0,0,0};
		
		for(int i=0;i<3;i++){
			if(prize_door_num==i){
			doors[i]=1;
			}
		}
		while(consolation_door==choice||consolation_door==prize_door_num){
			consolation_door=rand()%3;
		}
		choice_record[consolation_door]=1;
		cout<<"Number "<<consolation_door<<" is with consolation prize."<<endl;
		cout<<"Do you want to change your choice? (staying/switching): ";
		cin>>choose_option;
		if(choose_option=="staying"){
			if(doors[choice]==1){
				cout<<"You win."<<endl;
			}
			else{
				cout<<"You lost"<<endl;	
			}
		}
		else{
			int i=0;
			while(choice_record[i]!=0){
				i++;
			}
			if(doors[i]==1){
				cout<<"You win."<<endl;
			}
			else{
				cout<<"You lost"<<endl;	
			}
		}	
		cout<<"Do you want to guess again? (Y/N): ";
		cin>>calculate_option;
	}while(calculate_option=="Y"||calculate_option=="y");

}

 

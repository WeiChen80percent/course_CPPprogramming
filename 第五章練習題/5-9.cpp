#include <iostream>
#include <cstring>
using namespace std;

void display(char tic_tac_toe[][3]){
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<tic_tac_toe[i][j]<<" ";
		}
		cout<<endl;
	}
}

int check_win(char tic_tac_toe[][3],char number,int player){
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			if(tic_tac_toe[i][j]==number&&player==1){
				tic_tac_toe[i][j]='X';
			}
			else if(tic_tac_toe[i][j]==number&&player==2){
				tic_tac_toe[i][j]='O';
			}
		}
	}
	for(int i=0;i<3;i++){
		if(tic_tac_toe[i][0]==tic_tac_toe[i][1]&&tic_tac_toe[i][1]==tic_tac_toe[i][2]){
			return 1;
		}
	}
	for(int i=0;i<3;i++){
		if(tic_tac_toe[0][i]==tic_tac_toe[1][i]&&tic_tac_toe[1][i]==tic_tac_toe[2][i]){
			return 1;
		}
	}
	if(tic_tac_toe[0][0]==tic_tac_toe[1][1]&&tic_tac_toe[1][1]==tic_tac_toe[2][2]){
		return 1;
	}
	if(tic_tac_toe[0][2]==tic_tac_toe[1][1]&&tic_tac_toe[1][1]==tic_tac_toe[2][0]){
		return 1;
	}
	return 0;
}

int main(){
	char tic_tac_toe[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
	int used_num[10]={};
	char number;
	int player;
	int flag=0,flag_num_full=0;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout<<tic_tac_toe[i][j]<<" ";
		}
		cout<<endl;
	}
	
	while(flag==0){
		if(flag==1){
			break;
		}
		player=1;
		do{
			cout<<"Player one input a number: ";
			cin>>number;
		}while(used_num[number-'0']==1);
		used_num[number-'0']=1;
		flag=check_win(tic_tac_toe,number,player);
		display(tic_tac_toe);
		if(flag==1){
			cout<<"Player 1 win."<<endl;
		}
		if(flag==1){
			break;
		}
		for(int i=1;i<=9;i++){
			if(used_num[i]==0){
				flag_num_full=1;
			}
		}
		if(flag_num_full==0){
			cout<<"No winner."<<endl;
			break;
		}
		flag_num_full=0;
		player=2;
		do{
			cout<<"Player two input a number: ";
			cin>>number;
		}while(used_num[number-'0']==1);
		used_num[number-'0']=1;
		flag=check_win(tic_tac_toe,number,player);
		display(tic_tac_toe);
		if(flag==1){
			cout<<"Player 2 win."<<endl;
		}
	}
}


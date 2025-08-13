#include <iostream>
#include <cmath>
using namespace std;

int claculate(int user_rate[],int critic_rate[][10]){
	int differ[5][10];
	for(int i=0;i<4;i++){
		for(int j=0;j<6;j++){
			differ[i][j]=0;
			if(user_rate[j]!=0){
				differ[i][j]=user_rate[j]-critic_rate[i][j];
			}
		}	
	}
	int smallest_record=0,smallest_record_critic=0,temp=0;
	for(int i=0;i<4;i++){
		for(int j=0;j<6;j++){
			temp+=differ[i][j]*differ[i][j];
		}
		temp=sqrt(temp);
		if(smallest_record==0){
			smallest_record=temp;
			smallest_record_critic=i;
		}
		if(temp<smallest_record){
			smallest_record=temp;
			smallest_record_critic=i;
		}
	}
	return smallest_record_critic;
}

int main(){
	int movie[10]={100,101,102,103,104,105};
	int user_chosen[10]={};
	int user_rate[10]={};
	int critic_rate[5][10]={{3,1,5,2,1,5},{4,2,1,4,2,4},{3,1,2,4,4,1},{5,1,4,2,4,2}};
	int count=0;
	int chosen_movie_num;
	int critic;
	while(count<3){
		int flag;
		do{
			flag=0;
			cout<<"Choose a movie (100~105) : ";
			cin>>chosen_movie_num;
			for(int i=0;i<6;i++){
				if(chosen_movie_num==movie[i]&&user_chosen[i]==1){
					flag=1;
				}
			}
		}while(flag==1);
		
		for(int i=0;i<6;i++){
			if(chosen_movie_num==movie[i]){
				user_chosen[i]=1;
				cout<<"Input the rate from 1~5: ";
				cin>>user_rate[i];
			}
		} 
		count++;
	}
	critic=claculate(user_rate,critic_rate);
	for(int i=0;i<6;i++){
		if(user_chosen[i]==0){
			cout<<movie[i]<<" : "<<critic_rate[critic][i]<<" ";
		}
	}
}

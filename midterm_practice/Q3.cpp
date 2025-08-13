#include <iostream>
#include <cmath>
using namespace std;

int reviewer(int user_rate[],int critic_rate[][10]){
	double temp=0;
	double closest_rate=0,closest_critic=0;
	for(int i=0;i<4;i++){
		temp=0;
		for(int j=0;j<6;j++){
			if(user_rate[j]!=0){
				temp+=(critic_rate[i][j]-user_rate[j])*(critic_rate[i][j]-user_rate[j]);
			}	
		}
		temp=sqrt(temp);
		if(closest_rate==0){
			closest_rate=temp;
			closest_critic=i;
		}
		if(temp<closest_rate){
			closest_rate=temp;
			closest_critic=i;
		}
	}
	return closest_critic;
}

int main(){
	int critic_rate[5][10]={{3,1,5,2,1,5},{4,2,1,4,2,4},{3,1,2,4,4,1},{5,1,4,2,4,2}};
	int count=0;
	int movie[10]={100,101,102,103,104,105};
	int used_movie[10]={};
	int user_rate[10]={};
	int choice,rating;
	do{
		cout<<"Enter a movie to rate (100-105).   Enter 0 to exit and get recommendations."<<endl;
		cin>>choice;
		if(choice==0){
			break;
		}
		for(int i=0;i<6;i++){
			if(choice==movie[i]){
				used_movie[i]=1;
			}
			//cout<<used_movie[i]<<" ";
		}
		cout<<"Enter rating (1-5) for this movie."<<endl;
		cin>>rating;
		for(int i=0;i<6;i++){
			if(choice==movie[i]){
				user_rate[i]=rating;
			}
			//cout<<user_rate[i]<<" ";
		}
	}while(1);
	int critic=reviewer(user_rate,critic_rate);
	cout<<"The closest reviewer is number "<<critic<<endl;
	cout<<"Predictions for movies you have not yet seen:"<<endl;
	for(int i=0;i<6;i++){
		if(used_movie[i]!=1){
			cout<<"Movie "<<movie[i]<<" : Predicted Rating = "<<critic_rate[critic][i]<<endl;
		}
	}
}

#include <iostream>
using namespace std;
int main(){
	int time_of_score;
	int scores[100]={},score_time[10]={};
	cout<<"How many scores you want to put in: ";
	cin>>time_of_score;
	for(int i=0;i<time_of_score;i++){
		cout<<"Input the score: ";
		cin>>scores[i];
		for(int j=0;j<6;j++){
			if(scores[i]==j){
				score_time[j]+=1;
			}
		}
	}
	cout<<"The array of scores: [";
	for(int i=0;i<time_of_score;i++){
		cout<<scores[i];
		if(scores[i+1]!=0){
			cout<<",";
		}
	}
	cout<<"]"<<endl;
	for(int i=0;i<6;i++){
		cout<<score_time[i]<<" grade(s) of"<<i<<endl;
	}
}

#include <iostream>
#include <fstream>
using namespace std;

void compare_score(string name,int score){
	fstream file;
	file.open("scores.txt");
	string name_in_file;
	int score_in_file;
	int avg=0,count=0;
	while(file>>name_in_file>>score_in_file){
		avg+=score_in_file;
		count++;
	}
	avg=(double)avg/count;
	cout<<"The average score is: "<<avg<<endl;
	if(score>avg){
		cout<<name<<"'s score is above the average"<<endl;
	}
	else if(score==avg){
		cout<<name<<"'s score is equal to the average"<<endl;
	}
	else{
		cout<<name<<"'s score is below the average"<<endl;
	}
}


int getPlayerScore(string name){
	fstream file;
	file.open("scores.txt");
	string name_in_file;
	int score;
	while(file>>name_in_file>>score){
		if(name==name_in_file){
			cout<<"The score of "<<name_in_file<<" is: "<<score<<endl;
			compare_score(name_in_file,score);
		} 
	}
	file.close();
	return 0;
}

int main(){
	string name;
	cout<<"Please input the name of player: ";
	cin>>name;
	getPlayerScore(name);
} 

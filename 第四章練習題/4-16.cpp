#include <iostream>
#include <fstream>
using namespace std;

void getHighScore(){
	fstream file;
	file.open("scores.txt");
	string name;
	string best_score_name;
	int score;
	int best_score=0;
	while(file>>name>>score){
		if(score>best_score){
			best_score=score;
			best_score_name=name;
		}
	}
	cout<<best_score_name<<" has the best score: "<<best_score<<endl;
	file.close();
} 

int main(){
	getHighScore();
}

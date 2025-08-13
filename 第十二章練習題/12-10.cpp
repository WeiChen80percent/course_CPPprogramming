#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

void cal(ifstream &infile);

int main(){
	ifstream infile;
	infile.open("12-10string.txt",ios::app);
	cal(infile);
	infile.close();
} 

void cal(ifstream &infile){
	string word;
	int count=0,sum=0;
	double avg;
	while(infile>>word){
		if(word[word.length()-1]=='.'||word[word.length()-1]==','){
			count++;
			sum+=word.length()-1;
		}
		else{
			count++;
			sum+=word.length();
		}
	}
	avg=(double)sum/count;
	cout<<"The average character of words is "<<avg<<endl;
}

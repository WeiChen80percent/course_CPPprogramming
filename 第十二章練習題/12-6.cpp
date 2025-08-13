#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

int main(){
	ifstream infile,infile2;
	ofstream outfile;
	string word,word2;
	infile.open("string1.txt");
	outfile.open("string3.txt",ios::app);
	while(infile>>word){
		bool flag=0;
		infile2.open("string2.txt");
		while(infile2>>word2){
			if(word==word2){
				flag=1;
				break;
			}
		}
		if(flag==0){
			outfile<<word<<" ";
		}
		infile2.close();
	}
	infile.close();
	outfile.close();
	
	infile.open("string2.txt");
	outfile.open("string3.txt",ios::app);
	while(infile>>word){
		bool flag=0;
		infile2.open("string1.txt");
		while(infile2>>word2){
			if(word==word2){
				flag=1;
				break;
			}
		}
		if(flag==0){
			outfile<<word<<" ";
		}
		infile2.close();
	}
	infile.close();
	outfile<<endl;
	outfile.close();
	

}

#include <iostream>
#include <fstream>
#include <cstring>
#include <iomanip>
using namespace std;

int main(){
	ifstream infile;
	ofstream outfile;
	infile.open("text10-14.txt",ios::app);
	outfile.open("result10-14.txt",ios::app);
	string line;
	string temp;
	int count=0;
	while(getline(infile,line)){
		count++;
		while(line[0]==' '){
			line.erase(0);
		}
		temp=": "; 
		line=temp+line;
		outfile<<setw(3)<<count<<line<<endl;
	}
	cout<<"end of porgram."<<endl;
	infile.close();
	outfile.close();
}

#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

void sub(ifstream &infile,ofstream &outfile){
		string sentence;
	while(getline(infile,sentence)){
		int pos;
		while((pos=sentence.find("cout>>"))!=-1){
			sentence.replace(pos,6,"cout<<");
		}
		while(pos=sentence.find("cin<<")!=-1){
			sentence.replace(pos,5,"cin>>");
		}
		while((pos=sentence.find("cout >>"))!=-1){
			sentence.replace(pos,7,"cout <<");
		}
		while(pos=sentence.find("cin <<")!=-1){
			sentence.replace(pos,6,"cin >>");
		}
		outfile<<sentence<<endl;
	}
	cout<<"end of program.";
}

int main(){
	ifstream infile;
	ofstream outfile;
	infile.open("c++_corrector.txt",ios::app);
	outfile.open("c++_correct_result.txt",ios::app);
	sub(infile,outfile);
	infile.close();
	outfile.close();
}

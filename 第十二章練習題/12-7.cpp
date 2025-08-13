#include <iostream>
#include <cstring>
#include <fstream> 

using namespace std;

void getemail(ifstream &infile,ofstream &outfile,string &name,string &mail,string &date,string &location);

int main(){
	ifstream infile;
	ofstream outfile;
	char filename[50];
	cout<<"Please input the filename of email_template: ";
	cin>>filename;
	infile.open(filename,ios::app);
	
	cout<<"Please input the filename of output_mail: ";
	cin>>filename;
	outfile.open(filename,ios::app);
	
	int numcandidate;
	cout<<"Please input the number of candidates: ";
	cin>>numcandidate;
	cin.ignore();
	
	for(int i=0;i<numcandidate;i++){
		string name,mail,date,location;
		cout<<"Please input "<<i+1<<" candidate's name: ";
		getline(cin,name);
		cout<<"Please input "<<i+1<<" candidate's email: ";
		getline(cin,mail);
		cout<<"Please input "<<i+1<<" candidate's date: ";
		getline(cin,date);
		cout<<"Please input "<<i+1<<" candidate's location: ";
		getline(cin,location);
		infile.clear();
		infile.seekg(0,ios::beg);
		getemail(infile,outfile,name,mail,date,location);	
	}
	infile.close();
	outfile.close();
	cout<<"program end.";
}

void getemail(ifstream &infile,ofstream &outfile,string &name,string &mail,string &date,string &location){
	string line;
	size_t pos;
	while(getline(infile,line)){
		while((pos=line.find("<name>"))!=string::npos){
			line.replace(pos,6,name);
		}
		while((pos=line.find("<email>"))!=string::npos){
			line.replace(pos,7,mail);
		}
		while((pos=line.find("<date>"))!=string::npos){
			line.replace(pos,6,date);
		}
		while((pos=line.find("<location>"))!=string::npos){
			line.replace(pos,10,location);
		}
		outfile<<line<<endl;
	}
}

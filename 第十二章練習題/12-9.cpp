#include <iostream>
#include <fstream>
#include <cstring>
#include <iomanip>
using namespace std;

void newfile(ifstream &infile,ofstream &outfile);
void oldfile(ifstream &infile,ofstream &outfile);

int main(){
	ifstream infile;
	ofstream outfile;
	infile.open("car_data.txt",ios::app);
	outfile.open("car_result.txt",ios::app);
	newfile(infile,outfile);
	infile.close();
	outfile.close();
	infile.open("car_result.txt",ios::app);
	outfile.open("car_data.txt",ios::app);
	oldfile(infile,outfile);
	infile.close();
	outfile.close();
	cout<<"end of program."<<endl;
}

void newfile(ifstream &infile,ofstream &outfile){
	int v1,v2,v3;
	double vavg;
	string carbrand;
	outfile<<left<<setw(10)<<"carbrand"<<setw(10)<<"value1"<<setw(10)<<"value2"<<setw(10)<<"value3"<<setw(10)<<"result"<<endl;
	while(infile>>carbrand>>v1>>v2>>v3){
		vavg=(v1+v2+v3)/3.0;
		outfile<<left<<setw(10)<<carbrand<<setw(10)<<v1<<setw(10)<<v2<<setw(10)<<v3<<setw(10)<<vavg<<endl;
	}
}

void oldfile(ifstream &infile,ofstream &outfile){
	int v1,v2,v3;
	double vavg;
	string carbrand,temp;
	int count=0;
	infile>>temp>>temp>>temp>>temp>>temp;
	outfile<<left<<setw(10)<<"carbrand"<<setw(10)<<"value1"<<setw(10)<<"value2"<<setw(10)<<"value3"<<setw(10)<<"result"<<endl;
	while(infile>>carbrand>>v1>>v2>>v3>>vavg){
		outfile<<left<<setw(10)<<carbrand<<setw(10)<<v1<<setw(10)<<v2<<setw(10)<<v3<<setw(10)<<vavg<<endl;
	}
}

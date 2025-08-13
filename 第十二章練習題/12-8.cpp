#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;
void cal(ifstream &infile,ofstream &outfile);

int main(){
	ifstream infile;
	ofstream outfile;
	infile.open("car_data.txt",ios::app);
	outfile.open("car_result.txt",ios::app);
	cal(infile,outfile);
	infile.close();
	outfile.close();
	cout<<"end of program."<<endl;
}

void cal(ifstream &infile,ofstream &outfile){
	double v1,v2,v3,vavg;
	string carbrand;
	while(infile>>carbrand>>v1>>v2>>v3){
		vavg=(v1+v2+v3)/3;
		outfile<<carbrand<<" "<<v1<<" "<<v2<<" "<<v3<<" average: "<<vavg<<endl;
	}
}

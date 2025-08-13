#include <iostream> 
#include <cstring>
#include <iomanip>
using namespace std;

void output(string m_or_e,int hour,int minutes){
	if(m_or_e=="A"){
		cout<<"The time is: "<<setw(2)<<setfill('0')<<hour<<" : "<<setw(2)<<setfill('0')<<minutes<<" A.M."<<endl;
	}
	else{
		cout<<"The time is: "<<setw(2)<<setfill('0')<<hour<<" : "<<setw(2)<<setfill('0')<<minutes<<" P.M."<<endl;
	}
}

int convert(int hour,int minutes){
	string m_or_e="A";
	if(hour>12){
		hour-=12;
		m_or_e="P";
	}
	output(m_or_e,hour,minutes);
}

void input(){
	int hour,minutes;
	cin>>hour>>minutes;
	convert(hour,minutes);
}

int main(){
	string option;
	do{
		cout<<"Please input two integers represent the time (hour/minutes): ";
		input();
		cout<<"Do you want to calculate again (Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
	
	return 0;
}

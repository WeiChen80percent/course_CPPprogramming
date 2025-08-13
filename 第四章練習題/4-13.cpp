#include <iostream>
#include <cstring>
using namespace std;

double convertToMPH(int minutes,int seconds){
	const int hourtosecond=3600;
	seconds=seconds+minutes*60;
	return (double)hourtosecond/seconds;
}

double convertToMPH(double speed_in_kph){
	return (double)speed_in_kph/1.61;
}

int main(){
	int mode_option;
	int minutes,seconds;
	double speed_in_kph;
	string option;
	do{
		cout<<"Please input to calculate the speed."<<endl<<"Mode 1 : (minutes,seconds)"<<endl<<"Mode 2 : or (speed in kph)"<<endl;
		cout<<"Which mode do you choose? (1/2): ";
		cin>>mode_option;
		if(mode_option==1){
			cout<<"Please input minutes and seconds to convert: ";
			cin>>minutes>>seconds;
			cout<<"The speed is "<<convertToMPH(minutes,seconds)<<" MPH"<<endl;
		}
		else{
			cout<<"Please input kph in double to convert: ";
			cin>>speed_in_kph;
			cout<<"The speed is "<<convertToMPH(speed_in_kph)<<" MPH"<<endl;;
		}
		cout<<"Do you want to calculate again? (Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
	
}

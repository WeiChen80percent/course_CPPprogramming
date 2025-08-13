#include <iostream>
#include <cmath>
using namespace std;

void child_height(string gender,int mom_feet,int mom_inches,int dad_feet,int dad_inches){
	if(gender=="M"||gender=="m"){
		int child_inches=(((double)(mom_feet*12+mom_inches)*13/12)+(dad_feet*12+dad_inches))/2;
		int child_feet=child_inches/12;
		child_inches=child_inches%12;
		cout<<"The height of the boy is: "<<child_feet<<" feet ";
		if(child_inches>0){
			cout<<child_inches<<"inches"<<endl;
		}
		else{
			cout<<endl;
		}
	}
	else{
		int child_inches=(((double)(dad_feet*12+dad_inches)*12/13)+(mom_feet*12+mom_inches))/2;
		int child_feet=child_inches/12;
		child_inches=child_inches%12;
		cout<<"The height of the girl is: "<<child_feet<<" feet ";	
		if(child_inches>0){
			cout<<child_inches<<"inches"<<endl;
		}
		else{
			cout<<endl;
		}
	}
}

int main(){
	string gender;
	int mom_feet,mom_inches,dad_feet,dad_inches;
	string option;
	while(1){
		cout<<"Please input the gender (M/F): ";
		cin>>gender;
		while(gender!="M"&&gender!="m"&&gender!="F"&&gender!="f"){
			cout<<"Wrong input, input again."<<endl;
			cout<<"Please input the gender (M/F): ";
			cin>>gender;
		}
		cout<<"Please input mother's height(feet,inches): ";
		cin>>mom_feet>>mom_inches;
		cout<<"Please input father's height(feet,inches): ";
		cin>>dad_feet>>dad_inches;
		child_height(gender,mom_feet,mom_inches,dad_feet,dad_inches);
		cout<<"Do you want to exit the program ? (Y/N) : ";
		cin>>option;
		while(option!="Y"&&option!="y"&&option!="N"&&option!="n"){
			cout<<"Wrong input, input again."<<endl;
			cout<<"Do you want to exit the program ? (Y/N) : ";
			cin>>option;
		}		
		if(option=="Y"||option=="y"){
			break;
		}
	}	
}

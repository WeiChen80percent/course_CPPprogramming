#include <iostream>
using namespace std;

int main(){
	int technicality[10]={},expression[10]={},stage_utilization[10]={},the_energy_level[10]={};
	int i=0;
	while(i<3){
		if(i==0){
			cout<<"Please input first judge score: "<<endl;
		}
		else if(i==1){
			cout<<"Please input second judge score: "<<endl;
		}
		else{
			cout<<"Please input third judge score: "<<endl;
		}
		cout<<"technicality: ";
		cin>>technicality[i];
		cout<<"expression: ";
		cin>>expression[i];
		cout<<"stage_utilization: ";
		cin>>stage_utilization[i];
		cout<<"the_energy_level: ";
		cin>>the_energy_level[i];
		i++;
	}
	for(int i=0;i<3;i++){
		technicality[3]+=technicality[i];
		expression[3]+=expression[i];
		stage_utilization[3]+=stage_utilization[i];
		the_energy_level[3]+=the_energy_level[i];
	}
	cout<<"The average score of each grading are: "<<endl;
	cout<<"technicality: "<<technicality[3]/3<<endl;
	cout<<"expression: "<<expression[3]/3<<endl;
	cout<<"stage_utilization: "<<stage_utilization[3]/3<<endl;
	cout<<"the_energy_level: "<<the_energy_level[3]/3<<endl;
	cout<<"The total score is: "<<technicality[3]/3+expression[3]/3+stage_utilization[3]/3+the_energy_level[3]/3<<endl;
}

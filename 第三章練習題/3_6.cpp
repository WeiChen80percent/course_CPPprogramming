#include <iostream>
#include <cmath>
using namespace std;

double avg(int s1, int s2, int s3, int s4){
	double sum=s1+s2+s3+s4;
	return sum/4;
}

double variance(int s1,int s2,int s3,int s4,double avg){
	double ans=(pow(s1-avg,2)+pow(s2-avg,2)+pow(s3-avg,2)+pow(s4-avg,2))/4;
	return ans;
}

double SD(double variance){
	return sqrt(variance);
}

int main(){
	int s1,s2,s3,s4;
	char option;
	do{	
		cout<<"Please input 4 scores to calculate the Standard Deviation: ";
		cin>>s1>>s2>>s3>>s4;
		double average=avg(s1,s2,s3,s4);
		double variance_value=variance(s1,s2,s3,s4,average);
		double SD_value=SD(variance_value);
		cout<<"The average of the scores is: "<<average<<endl;
		cout<<"The standard deviation of the scores is: "<<SD_value<<endl;
		cout<<"Would you like to calculate again?(Y/N): ";
		cin>>option;
	}while(option=='Y'||option=='y');
	cout<<"End of the program"<<endl;
}

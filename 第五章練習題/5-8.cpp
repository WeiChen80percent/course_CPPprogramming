#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

void assign_birthday(int people,int &count){
	int month_and_day[13][32];
	int month_days[15]={31,28,31,30,31,30,31,31,30,31,30,31};
	for(int i=0;i<13;i++){
		for(int j=0;j<32;j++){
			month_and_day[i][j]=0;
		}
	}
	for(int i=0;i<people;i++){
		int month=rand()%12+1;
		int day=rand()%month_days[month-1]+1;
		if(month_and_day[month][day]==1){
			count++;
			break;
		}
		else{
			month_and_day[month][day]=1;
		}
	}
}

int main(){
	srand(time(NULL));
	int count;
	const int trial_count=5000;
	for(int i=2;i<=50;i++){
			count=0;
		for(int j=0;j<5000;j++){
			assign_birthday(i,count);
		}
		cout<<"For "<<i<<" people,the probability of two birthdays is about "<<(double)count/trial_count<<endl;
	}
}

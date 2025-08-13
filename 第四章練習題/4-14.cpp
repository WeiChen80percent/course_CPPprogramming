#include <iostream>
using namespace std;


int main(){
	int start_time,end_time;
	int hour_start_time,min_start_time,hour_end_time,min_end_time;
	cout<<"Please input start time and end time in 4 digits integer (military notation) e.g. (1350/2230): ";
	cin>>start_time>>end_time;
	if(end_time>start_time){
		hour_start_time=start_time/100;
		min_start_time=start_time%100;
		hour_end_time=end_time/100;
		min_end_time=end_time%100;
		cout<<"Time difference in minutes: "<<((hour_end_time*60+min_end_time)-(hour_start_time*60+min_start_time))<<" minutes"<<endl;
	}
	else{
		hour_start_time=start_time/100;
		min_start_time=start_time%100;
		hour_end_time=end_time/100;
		min_end_time=end_time%100;
		cout<<"Time difference in minutes: "<<((24*60)-(hour_start_time*60+min_start_time)+(hour_end_time*60+min_end_time))<<" minutes"<<endl;
	}
}


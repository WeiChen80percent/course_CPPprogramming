#include <iostream>
using namespace std;

bool leap_year(int year){
	if(year%400==0||(year%4==0&&year%100!=0)){
		return true;
	}
	else{
		return false;
	}
}

int centuary_value(int year){
	int year_first_two_digit=year/100;
	int remainder=year_first_two_digit%4;
	return (3-remainder)*2;
}

int year_value(int year){
	int year_last_two_digit=year%100;
	int quotient=year_last_two_digit/4;
	return year_last_two_digit+quotient;
}

int month_value(int month, int year){
	int month_output[15]={0,3,3,6,1,4,6,2,5,0,3,5};
	int month_output_leap[15]={6,2,3,6,1,4,6,2,5,0,3,5};
	if(leap_year(year)){
		return month_output_leap[month];
	}
	else{
		return month_output[month];
	}
}

int main(){
	string month_i[15]={"January","Febuary","March","April","May","June","July","August","September","October","November","December"};
	int day,year,month;
	string month_name,option;
	string week_day_name[10]={"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
	cout<<"Please input the date and year (Month Day Year) e.g. January 4 2008 : ";
	while(cin>>month_name>>day>>year){
		for(int i=0;i<12;i++){
			if(month_name==month_i[i]){
				month=i;
			}
		}
		int total=centuary_value(year)+year_value(year)+month_value(month,year)+day;
		int week_day=total%7;
		cout<<"The day of the date is: "<<week_day_name[week_day]<<endl;
		cout<<"Do you want to exit the program (Y/N): ";
		cin>>option;
		if(option=="Y"||option=="y"){
			cout<<"Program end."<<endl;
			break;
		}
		cout<<"Please input the date and year (Month Day Year) e.g. January 4 2008 : ";
	}
}

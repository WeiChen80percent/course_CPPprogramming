#include <iostream>
#include <cmath>
using namespace std;

double distance(int x1,int y1,int x2,int y2){
	double ans=sqrt(pow(x1-x2,2)+pow(y1-y2,2));
	return ans;
}

int main(){
	int x1,x2,y1,y2;
	cout<<"Please input the first plane's coordinate: ";
	cin>>x1>>y1;
	cout<<"Please input the second plane's coordinate: ";
	cin>>x2>>y2;
	cout<<"The distance of these two plane is: "<<distance(x1,y1,x2,y2);
} 

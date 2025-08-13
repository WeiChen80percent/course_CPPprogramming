#include <iostream>
#include <cmath>
using namespace std;

double deviation(double a[],int size){
	double avg,sum;
	for(int i;i<size;i++){
		sum+=a[i];
	}
	avg=sum/size;
	cout<<"The average of the array is: "<<avg<<endl;
	sum=0;
	for(int i=0;i<size;i++){
		sum+=(a[i]-avg)*(a[i]-avg);
	}
	return sqrt(sum/size);
}

int main(){
	double a[30]={2,1,5,100,20,4,99,-1,2,-4,100};
	int size=0;
	cout<<"The array is: [";
	for(int i=0;i<30;i++){
		if(a[i]!=0){
			cout<<a[i];
			if(a[i+1]!=0){
				cout<<",";
			}
			size++;
		}
		else{
			break;
		}
	}
	cout<<"]"<<endl;
	cout<<"The diviation of the array is: "<<deviation(a,size)<<endl;
}

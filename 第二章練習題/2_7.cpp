#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	char grade;
	int sum=0;
	char a[10]={'S','A','B','C','D','E','F'};
	int point[10]={10,9,8,7,6,5,0};
	for(int i=0;i<n;i++){
		cin>>grade;
		for(int i=0;i<7;i++){
			if(grade==a[i]){
				sum+=point[i];
			}
		}
	}
	cout<<(float)(sum/n)<<endl;
	return 0;
}

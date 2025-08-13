#include <iostream>
#include <math.h>
using namespace std;
int main(){
	int flag=0;
	for(int i=3;i<=100;i++){
		for(int j=2;j<=sqrt(i);j++){
			if(i%j==0){
				flag=1;
			}
		}
		if(flag==0){
			cout<<i<<" ";
		}else{
			flag=0;
			continue;
		}
	}
}

#include <iostream>
using namespace std;
int main(){
	int weight,r;
	float volume;
	float mass;
	while(1){
		cin>>weight>>r;
		if(weight<=0||r<=0){
			break;
		}
		volume=4/3*3.14*r*r*r;
		mass=weight/volume;
		if(mass>62.4){
			cout<<"sink";
		}else{
			cout<<"float";
		}
	}
}

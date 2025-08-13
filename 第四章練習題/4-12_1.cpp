#include <iostream>
#include <ctime>
#include <cstring>
#include <cstdlib>
using namespace std;

int Aaron_shoot(){
	if(rand()%3==0){
		return 0;
	}
	else{
		return 1;
	}
}

int Bob_shoot(){
	if(rand()%2==0){
		return 0;
	}
	else{
		return 1;
	}
}

int Charlie_shoot(){
	return 0;
}

string duel(){
	int Aaron=1,Bob=1,Charlie=1;
	do{
		if(Aaron==1){
			if(Charlie==1){
				Charlie=Aaron_shoot();
			}
			else{
				Bob=Aaron_shoot();
			}
		}
		if(Bob==1){
			if(Charlie==1){
				Charlie=Bob_shoot();
			}
			else{
				Aaron=Bob_shoot();
			}
		}
		if(Charlie==1){
			if(Bob==1){
				Bob=Charlie_shoot();
			}
			else{
				Aaron=Charlie_shoot();
			}
		}
	}while((Aaron+Bob+Charlie)>1);
	if(Aaron==1){
		return "Aaron";
	}
	else if(Bob==1){
		return "Bob";
	}
	else{
		return "Charlie";
	}
}

int main(){
	srand(time(NULL));
	int count=0; 
	int Aaron=0,Bob=0,Charlie=0;
	const int numoftime=10000;
	string result;
	do{
		result=duel();
		if(result=="Aaron"){
			Aaron++;
		}
		else if(result=="Bob"){
			Bob++;
		}
		else{
			Charlie++;
		}
		count++;
	}while(count<10000);
	cout<<"The rate of Aaron win is "<<(double)Aaron/numoftime<<endl;
	cout<<"The rate of Bob win is "<<(double)Bob/numoftime<<endl;
	cout<<"The rate of Charlie win is "<<(double)Charlie/numoftime<<endl;
}

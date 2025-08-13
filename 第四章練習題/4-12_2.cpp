#include <iostream>
#include <ctime>
#include <cstring>
#include <cstdlib>
using namespace std;

int Aaron_shoot_1(){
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

string duel_1(){
	int Aaron=1,Bob=1,Charlie=1;
	do{
		if(Aaron==1){
			if(Charlie==1){
				Charlie=Aaron_shoot_1();
			}
			else{
				Bob=Aaron_shoot_1();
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

string duel_2(){
	int Aaron=1,Bob=1,Charlie=1;
	int count=0;
	do{
		if(count!=0){
			if(Aaron==1){
				if(Charlie==1){
					Charlie=Aaron_shoot_1();
				}
				else{
					Bob=Aaron_shoot_1();
				}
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
		count++;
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
		result=duel_1();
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
	cout<<"Method 1: "<<endl;
	cout<<"The rate of Aaron win is "<<(double)Aaron/numoftime<<endl;
	cout<<"The rate of Bob win is "<<(double)Bob/numoftime<<endl;
	cout<<"The rate of Charlie win is "<<(double)Charlie/numoftime<<endl;
	count=0;
	int Aaron_2=0;
	Bob=0,Charlie=0;
	do{
		result=duel_2();
		if(result=="Aaron"){
			Aaron_2++;
		}
		else if(result=="Bob"){
			Bob++;
		}
		else{
			Charlie++;
		}
		count++;
	}while(count<10000);
	cout<<"Method 2: "<<endl;
	cout<<"The rate of Aaron win is "<<(double)Aaron_2/numoftime<<endl;
	cout<<"The rate of Bob win is "<<(double)Bob/numoftime<<endl;
	cout<<"The rate of Charlie win is "<<(double)Charlie/numoftime<<endl;
	if(Aaron>Aaron_2){
		cout<<"First method is better."<<endl;
	}
	else if(Aaron==Aaron_2){
		cout<<"They're equal."<<endl;
	}
	else{
		cout<<"Second method is better."<<endl;
	}
}

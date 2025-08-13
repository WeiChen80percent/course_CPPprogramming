#include <iostream>
#include <cstring>
#include <fstream>
#include <ctime>
#include <cstdlib>
#include <iomanip>
using namespace std;

int simulate(int age,string sex){
	srand(time(NULL));
	fstream file;
	file.open("LifeDeathProbability.txt");
	int age_arr[130];
	double pro_male[130],pro_female[130];
	double pro_test;
	int i=0;
	while(file>>age_arr[i]>>pro_male[i]>>pro_female[i]){
		if(age==120){
			return age;
		}
		if(age==i){
			if(sex=="Male"||sex=="male"||sex=="M"||sex=="m"){
				pro_test=(double)rand()/RAND_MAX;
				if(pro_test>1){
					pro_test=pro_test-(int)pro_test;
				}
				cout<<"Random number: "<<fixed<<setprecision(6)<<pro_test<<" Probability of the male: "<<fixed<<setprecision(6)<<pro_male[i]<<endl;
				if(pro_test<=pro_male[i]){
					return age;
				}
				else{
					age++;
					i++;
					continue;
				}
			}
			else{
				pro_test=(double)rand()/RAND_MAX;
				if(pro_test>1){
					pro_test=pro_test-(int)pro_test;
				}
				cout<<"random number: "<<fixed<<setprecision(6)<<pro_test<<" Probability of the female: "<<fixed<<setprecision(6)<<pro_female[i]<<endl;
				if(pro_test<=pro_female[i]){
					return age;
				}
				else{
					age++;
					i++;
					continue;
				}
			}
		}
		else{
			i++;
			continue;
		}
	}
}

int main(){
	string sex;
	int age;
	do{
		cout<<"Input an age and sex e.g.(11 M/F): ";
		cin>>age>>sex;
	}while(age<0||age>119||(sex!="Male"&&sex!="male"&&sex!="M"&&sex!="m"&&sex!="Female"&&sex!="female"&&sex!="F"&&sex!="f"));
	cout<<"The person will live till "<<simulate(age, sex)<<" years old.";
}

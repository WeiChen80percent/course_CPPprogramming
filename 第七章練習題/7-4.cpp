#include <iostream>
using namespace std;

class HotDogStand{
	private:
		int id,sold;
		
	public:
		HotDogStand(int i,int s){
			id=i;
			sold=s;
		}	
		
		void JustSold();
		int outputsold();
}; 

void HotDogStand::JustSold(){
	sold++;
}

int HotDogStand::outputsold(){
	return sold;
}

int static_1(HotDogStand s1,HotDogStand s2,HotDogStand s3){
	return s1.outputsold()+s2.outputsold()+s3.outputsold();
}

int main(){
	int sold_1,sold_2,sold_3;
	int n;
	cout<<"Please input the amount of hotdogs each stand sold."<<endl;
	cout<<"Stand 1: ";
	cin>>sold_1;
	cout<<"Stand 2: ";
	cin>>sold_2;
	cout<<"Stand 3: ";
	cin>>sold_3;
	HotDogStand s1(1,sold_1),s2(2,sold_2),s3(3,sold_3);
	cout<<"How many more the stand 1 sell: ";
	cin>>n;
	for(int i=0;i<n;i++){
		s1.JustSold();
	}
	cout<<"Total sold for stand 1: "<<s1.outputsold()<<endl;
	cout<<"How many more the stand 2 sell: ";
	cin>>n;
	for(int i=0;i<n;i++){
		s2.JustSold();
	}
	cout<<"Total sold for stand 2: "<<s2.outputsold()<<endl;
	cout<<"How many more the stand 3 sell: ";
	cin>>n;
	for(int i=0;i<n;i++){
		s3.JustSold();
	}
	cout<<"Total sold for stand 3: "<<s3.outputsold()<<endl;
	cout<<"Total hotdogs the stands sold: ";
	cout<<static_1(s1,s2,s3)<<endl;
}

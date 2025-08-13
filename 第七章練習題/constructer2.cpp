#include <iostream>
#include <cstring>
using namespace std;

class bank{
	private:
		string first_name,last_name;
		int money_quantities;
		
	public:
		bank(string firstname,string lastname,int money);
		void output();
};

bank::bank(string firstname,string lastname,int money){
	first_name=firstname;
	last_name=lastname;
	money_quantities=money;
}

void bank::output(){
	cout<<first_name<<" "<<last_name<<"has:"<<endl;
	cout<<money_quantities<<" dollars"<<endl;
}

int main(){
	bank client_1("Mark","Lupher",1000);
	client_1.output();
	bank client_2("Nikki","Liu",30000);
	client_2.output();
}


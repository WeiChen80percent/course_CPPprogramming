#include <iostream>
using namespace std;
int main(){
	double base_price=650000;
	int floor;
	cout<<"Please enter the floor you want: ";
	cin>>floor;
	for(int i=1;i<floor;i++){
		base_price*=1.02;
	}
	cout<<base_price<<endl;
}

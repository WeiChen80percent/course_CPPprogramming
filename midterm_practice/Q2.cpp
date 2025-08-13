#include <iostream>
using namespace std;

void buy(int itemCode, int& voucherValue){
	int price[10]={40,30,20,10};
	cout<<"The price of the item you want to buy : "<<price[itemCode-1]<<endl;
	if(voucherValue>=price[itemCode-1]){
		voucherValue-=price[itemCode-1];
	}
	else{
		cout<<"You can't afford it !!!"<<endl;
	}
}

int main(){
	int voucherValue,itemCode;
	cout<<"MENU :"<<endl<<" 1. Burger : 40"<<endl<<" 2. sandwich : 30"<<endl;
	cout<<" 3. Coffee : 20"<<endl<<" 4. Juice : 10"<<endl;
	cout<<"How much money is your Voucher ?"<<endl;
	cin>>voucherValue;
	do{
		cout<<"What do you want to buy ? (1, 2, 3, 4)"<<endl;
		cin>>itemCode;
		buy(itemCode,voucherValue);
		cout<<"Your Voucher is "<<voucherValue<<" dollars now"<<endl;
	}while(voucherValue!=0);
	cout<<"You don't have enough value of voucher to buy anything !"<<endl;
}

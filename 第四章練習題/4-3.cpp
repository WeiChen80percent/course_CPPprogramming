#include <iostream>
using namespace std;

void voucher_left(string &itemcode,int &vouchervalue){
	string item[7]={"A","B","C","D"};
	int item_value[7]={150,200,300,400};
	int i;
	for(i;i<4;i++){
		if(itemcode==item[i]){
			break;
		}
	}
	if(itemcode==item[i]&&vouchervalue>=item_value[i]){
		vouchervalue=vouchervalue-item_value[i];
		return;
	}
	else{
		cout<<"voucher left is not enough"<<endl;
	}
}

int main(){
	int vouchervalue=2000;
	int vouchervalue_left=2000;
	string option;
	string item[7]={"A","B","C","D"};
	int item_value[7]={150,200,300,400};
	cout<<"The value of the voucher is: "<<vouchervalue<<endl;
	string itemcode;
	do{
		cout<<"Price of the bread: ";
		for(int i=0;i<4;i++){
			cout<<item[i]<<": "<<item_value[i]<<" ";
		}
		cout<<endl;
		cout<<"Input the type of bread you want (A/B/C/D): ";
		cin>>itemcode;
		voucher_left(itemcode,vouchervalue_left);
		cout<<"The total price of the bread is: "<<vouchervalue-vouchervalue_left<<endl<<"The voucher left: "<<vouchervalue_left<<endl;
		cout<<"Purchase again? (Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
}



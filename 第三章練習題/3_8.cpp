#include <iostream>
using namespace std;

void printall(int tenth_num,int oneth_num){
	char tenth[15][100]={"0","1","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety"};
	char oneth[15][100]={"zero","one","two","three","four","five","six","seven","eight","nine"};
	char ten_to_nineteen[15][100]={"ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen"};
	if(tenth_num>=2&&oneth_num>0){
		cout<<tenth[tenth_num]<<"-"<<oneth[oneth_num]<<" bottles of beer on the wall,"<<endl;
		cout<<tenth[tenth_num]<<"-"<<oneth[oneth_num]<<" bottles of beer,"<<endl;
		cout<<"Take one down, pass it around,"<<endl<<endl;
	}
	else if(tenth_num>=2&&oneth_num==0){
		cout<<tenth[tenth_num]<<" bottles of beer on the wall,"<<endl;
		cout<<tenth[tenth_num]<<" bottles of beer,"<<endl;
		cout<<"Take one down, pass it around,"<<endl<<endl;
	}
	else if(tenth_num==0&&oneth_num!=1&&oneth_num!=0){
		cout<<oneth[oneth_num]<<" bottles of beer on the wall,"<<endl;
		cout<<oneth[oneth_num]<<" bottles of beer,"<<endl;
		cout<<"Take one down, pass it around,"<<endl<<endl;
	}
	else if(tenth_num==0&&oneth_num==1){
		cout<<oneth[oneth_num]<<" bottle of beer on the wall,"<<endl;
		cout<<oneth[oneth_num]<<" bottle of beer,"<<endl;
		cout<<"Take one down, pass it around,"<<endl<<endl;
	}
	else if(tenth_num==0&&oneth_num==0){
		cout<<oneth[oneth_num]<<" bottles of beer on the wall."<<endl;
	}
	else if(tenth_num==1){
		cout<<ten_to_nineteen[oneth_num]<<" bottles of beer on the wall,"<<endl;
		cout<<ten_to_nineteen[oneth_num]<<" bottles of beer,"<<endl;
		cout<<"Take one down, pass it around,"<<endl<<endl;
	}
}

int main(){
	int oneth_num;
	int tenth_num;
	for(int i=99;i>=0;i--){
		oneth_num=i%10;
		tenth_num=i/10;
		printall(tenth_num,oneth_num);
	}
}

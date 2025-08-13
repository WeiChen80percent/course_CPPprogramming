#include <iostream>
#include <cstring>
using namespace std;

int main(){
	string num_1="",num_2="",num_total="";
	int size_of_num1=0,size_of_num2=0,bigger_size;
	string option;
	do{
		cout<<"Please input two integers under or equal to 20 digits: ";
		cin>>num_1>>num_2;
		while(num_1[size_of_num1]!='\0'){
		size_of_num1++;
		}
		while(num_2[size_of_num2]!='\0'){
			size_of_num2++;
		}
		int tmp;
		for(int i=0;i<size_of_num1/2;i++){
			tmp=num_1[i];
			num_1[i]=num_1[size_of_num1-i-1];
			num_1[size_of_num1-i-1]=tmp;
		}
		for(int i=0;i<size_of_num2/2;i++){
			tmp=num_2[i];
			num_2[i]=num_2[size_of_num2-i-1];
			num_2[size_of_num2-i-1]=tmp;
		}
		if(size_of_num1>size_of_num2){
			bigger_size=size_of_num1;
		}
		else{
			bigger_size=size_of_num2;
		}
		for(int i=0;i<bigger_size;i++){
			num_total[i]=num_1[i]+(num_2[i]-'0');
		}
		for(int i=0;i<bigger_size;i++){
			if(num_total[i]>'9'){
				num_total[i]-=10;
				if(num_total[i+1]=='\0'){
					num_total[i+1]='0';
				}
				num_total[i+1]=num_total[i+1]+1;
			}	
		}
		if(num_total[20]=='1'){
			cout<<"integer overflow."<<endl;
		}
		else{
			if(num_total[bigger_size]!='\0'){
				bigger_size++;
			}
			for(int i=bigger_size-1;i>=0;i--){
				cout<<num_total[i];
			}
			cout<<endl;
		}
		cout<<"Do you want to calculate again?(Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
}

//08 17 26 35 44
//11111111111111111111 22222222222222222222

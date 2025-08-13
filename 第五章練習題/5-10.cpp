#include <iostream>
#include <cstring>
using namespace std;

void display_code(){
	string flavor[10]={"Chocolate","Vanilla","Strawberry","Raspberry","Butterscotch"};
	cout<<"Code\tFlavor"<<endl;
	for(int i=0;i<5;i++){
		cout<<i+1<<"\t"<<flavor[i]<<endl;
	}
	cout<<endl;
}

void num_flavor_left(int flavor_left[]){
	cout<<"Code\tQuantities"<<endl;
	for(int i=0;i<5;i++){
		cout<<i+1<<"\t"<<flavor_left[i]<<endl;
	}
	cout<<endl;
}

void calculate_flavor_left(int flavor_left[]){
	string option;
	int code,quantities;
	cout<<"Input the flavor you want to buy (code/quamtities): ";
	cin>>code>>quantities;
	if(flavor_left[code-1]>=quantities){
		flavor_left[code-1]=flavor_left[code-1]-quantities;
	}
	else{
		cout<<"The quantities of the flavor is not enough."<<endl;
		calculate_flavor_left(flavor_left);
	}
	cout<<"Do you want to add more products? (Y/N): ";
	cin>>option;
	if(option=="Y"||option=="y"){
		calculate_flavor_left(flavor_left);
	}
}

int main(){
	string option;
	int flag;	
	int flavor_left[10]={20,15,15,20,20};
	do{
		flag=0;
		display_code();
		num_flavor_left(flavor_left);
		calculate_flavor_left(flavor_left);
		num_flavor_left(flavor_left);
		for(int i=0;i<5;i++){
			if(flavor_left[i]==0){
				flag++;
			}
		}
		if(flag==5){
			cout<<"No flavor left."<<endl;
			break;
		}
		cout<<"Do you want to continue the program? (Y/N): ";
		cin>>option;
	}while(option=="Y"||option=="y");
	cout<<"End of program."<<endl; 
}

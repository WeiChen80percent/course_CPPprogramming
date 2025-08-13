#include <iostream>
using namespace std;
void vowel_time(int time_of_vowel[],string input,int size){
	char vowel[10]={'a','e','i','o','u'};
	for(int i=0;i<size;i++){
		for(int j=0;j<5;j++){
			if(input[i]==vowel[j]){
				time_of_vowel[j]++;
			}
		}
	}
}

int main(){
	string input;
	int time_of_vowel[10]={};
	int size=0;
	char vowel[10]={'a','e','i','o','u'};
	cout<<"Please input a string without any space: ";
	cin>>input;
	while(input[size]!='\0'){
		size++;
	}
	vowel_time(time_of_vowel,input,size);
	cout<<"a e i o u"<<endl;
	int flag=0;
	while(flag!=5){
		flag=0;
		for(int i=0;i<5;i++){
			if(time_of_vowel[i]>0){
				cout<<"* ";
				time_of_vowel[i]--;
			}
			else{
				cout<<"  ";
			}
		}
		cout<<endl;		
		for(int i=0;i<5;i++){
			if(time_of_vowel[i]==0){
				flag++;
			}
		}
	}
}
//test string: bread,butter,andjamonyourplate 

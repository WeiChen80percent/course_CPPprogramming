#include <iostream>
#include <cstring>
using namespace std;

int main(){
	string word;
	string temp;
	cout<<"Input the string: ";
	while(getline(cin,word)&&word!=" "){
		bool flag=0;
		for(int i=0;i<word.size();i++){
			if(isalpha(word[i])){
				temp+=word[i];
			}
			else{
				if(temp[0]>='A'&&temp[0]<='Z'){
					temp="";
					continue;
				}
				for(int j=1;j<temp.size();j++){
					if(temp[j]>='a'&&temp[j]<='z'){
						flag=0;
						break;
					}
					else{
						flag=1;
					}
				}
				
				if(flag==1){
					cout<<temp<<endl;
					flag=0;
				}
				temp="";
			}
		}
		cout<<"Input the string: ";
	}
}
//hELLO hE is here nOT 

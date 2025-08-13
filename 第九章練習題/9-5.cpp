#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

int main(){
	string sentence;  
	vector <char> word;
	string option; 
	do{
		getline(cin,sentence);
		for(int i=0;i<sentence.length();i++){
			if(sentence[i]!=' '&& (sentence[i]>='A'&&sentence[i]<='Z')||(sentence[i]>='a'&&sentence[i]<='z')){
				word.push_back(sentence[i]);
			}
			else if(sentence[i]==' '||(sentence[i]<'A'||sentence[i]>'z'||(sentence[i]>'Z'&&sentence[i]<'a'))){
				if(word.size()==2&&(word[0]=='h'||word[0]=='H')&&word[1]=='e'){
					if(word[0]=='H'){
						cout<<"She or he";
					}
					else{
						cout<<"she or he";
					}
					if(sentence[i]==' '){
						cout<<" ";
					}
				}
				else if(word.size()==3&&(word[0]=='h'||word[0]=='H')&&word[1]=='i'&&word[2]=='s'){
					if(word[0]=='H'){
						cout<<"Her or his";
					}
					else{
						cout<<"her or his";
					}
					if(sentence[i]==' '){
						cout<<" ";
					}
				}
				else if(word.size()==3&&(word[0]=='H'||word[0]=='h')&&word[1]=='i'&&word[2]=='m'){
					if(word[0]=='H'){
						cout<<"Her or him";
					}
					else{
						cout<<"her or him";
					}
					if(sentence[i]==' '){
						cout<<" ";
					}
				}
				else{
					for(int j=0;j<word.size();j++){
						cout<<word[j];
					}
					if(sentence[i]==' '){
						cout<<" ";
					}
				}
				word.clear();
			}	
			if(sentence[i]!=' '&&(sentence[i]<'A'||sentence[i]>'z'||(sentence[i]>'Z'&&sentence[i]<'a'))){
				cout<<sentence[i];
			}
		}
		cout<<endl<<"Input to continue the program (Y/N): ";
		cin>>option;
		cin.ignore();
	}while(option=="Y"||option=="y");
	
    return 0;
}

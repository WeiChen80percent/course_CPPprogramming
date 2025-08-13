#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

int main(){
	string option,sentence;	
	vector <char> word;
	int lettercount=0,wordcount=0;
	do{
		cout<<"Please input the sentence:";
		getline(cin,sentence);
		for(int i=0;i<sentence.length();i++){
			if(sentence[i]==' '){
				if(lettercount==4&&wordcount==0){
					cout<<"Love ";
				}
				else if(lettercount==4&&wordcount!=0){
					cout<<"love ";
				}
				else{
					for(int j=0;j<word.size();j++){
						cout<<word[j];
					}
					cout<<" ";
				}
				word.clear();
				lettercount=0;
				wordcount++;
			}
			else if((sentence[i]>='A'&&sentence[i]<='Z')||(sentence[i]>='a'&&sentence[i]<='z')){
				word.push_back(sentence[i]);
				lettercount++;
			}
			else{
				if(lettercount==4&&wordcount==0){
					cout<<"Love"<<sentence[i];
				}
				else if(lettercount==4&&wordcount!=0){
					cout<<"love"<<sentence[i];
				}
				else{
					for(int j=0;j<word.size();j++){
						cout<<word[j];
					}
					cout<<sentence[i];
				}
				word.clear();
				lettercount=0;
				wordcount++;
			}
		}
		cout<<endl<<"Input (Y/N) continue: ";
		cin>>option;
		cin.ignore();
	}while(option=="Y"||option=="y");
}


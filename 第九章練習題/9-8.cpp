#include <iostream>
#include <cstring>
using namespace std;

int main(){
	string sentence,word,temp;
	cout<<"Please input your sentence: "<<endl;
	getline(cin,sentence);
	sentence+=" ";
	cout<<"Pig latin sentence: "<<endl;
	for(int i=0;i<sentence.size();i++){
		if(isalpha(sentence[i])){
			word+=sentence[i];
		}
		else{
			if(word[0]=='a'||word[0]=='e'||word[0]=='i'||word[0]=='o'||word[0]=='u'){
				word+="way";
				cout<<word<<" ";
			}
			else{
				temp+=word[0];
				//cout<<temp;
				for(int j=0;j<word.size();j++){
					word[j]=word[j+1];
				}
				word.erase(word.size()-1,1);
				word+=temp;
				word+="ay";
				cout<<word<<" ";
			}
			temp="";
			word="";
		}
	}
}

//all ball one

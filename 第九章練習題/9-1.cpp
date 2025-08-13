#include <iostream>
#include <cstring>
using namespace std;
int main(){
	string sentence;
	getline(cin,sentence);
	for(int i=0;i<sentence.length();i++){
		if(sentence[i]==' '&&sentence[i+1]==' '){
			for(int j=i+1;j<sentence.length();j++){
				sentence[j]=sentence[j+1];
			}
			i--;
		}
		if(sentence[0]>='a'&&sentence[0]<='z'){
			sentence[0]-='a'-'A';
		}
		if(i!=0&&sentence[i]<='Z'&&sentence[i]>='A'){
			sentence[i]+='a'-'A';
		}
	}
	cout<<sentence;
} 

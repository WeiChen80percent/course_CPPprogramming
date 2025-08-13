#include <iostream>
#include <cstring>
using namespace std;
int main(){
	string cyphertext;
	getline(cin,cyphertext);
	for(int i=0;i<cyphertext.length();i++){
		if((cyphertext[i]>='a'&&cyphertext[i]<='z')||(cyphertext[i]>='A'&&cyphertext[i]<='Z')){
			cyphertext[i]+=3;
		}
		if(cyphertext[i]>='0'&&cyphertext[i]<='9'){
			cyphertext[i]-='0';
			cyphertext[i]+=5;
			cyphertext[i]%=10;
			cyphertext[i]+='0';
		}
		if(cyphertext[i]==' '||cyphertext[i]=='\n'){
			for(int j=i;j<cyphertext.length();j++){
				cyphertext[j]=cyphertext[j+1];
			}
			i--;
		}
		if(cyphertext[i]!=' '&&cyphertext[i]!='\n'&&(cyphertext[i]<'0'||cyphertext[i]>'9'&&cyphertext[i]<'A'||cyphertext[i]>'z'||(cyphertext[i]>'Z'&&cyphertext[i]<'a'))){
			cyphertext[i]=' ';
		}
	}
	cout<<endl<<cyphertext<<endl;
}

//I love you 9
//I,l ov e,y ou,9
//F,i ls b,v lr,4


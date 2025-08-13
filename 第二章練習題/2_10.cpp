#include <iostream>
#include <fstream> 
#include <string>
using namespace std;
int main(){
	string text;
	fstream file;
	file.open("hate.txt");
	while(file>>text){
		if(text=="hate"){
			cout<<"love ";
		}
		else if(text=="I"){
			cout<<endl<<"I ";
		}
		else{
			cout<<text<<" ";
		}
	}
	file.close();
	return 0;
}

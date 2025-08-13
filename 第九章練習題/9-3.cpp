#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

int main(){
	string name;
	vector <char> firstname,middlename,lastname;
	cout<<"Input your name:";
	getline(cin,name);
	int count=0;
	for(int i=0;i<name.length();i++){
		if(count==0){
			if(name[i]!=' '){
				firstname.push_back(name[i]);
			}
			else{
				count++;
				i++;
			}
		}
		if(count==1){
			if(name[i]!=' '){
				middlename.push_back(name[i]);
			}
			else{
				count++;
				i++;
			}
		}
		if(count==2){
			if(name[i]!='\0'){
				lastname.push_back(name[i]);
			}
			else{
				break;
			}
		}
	}
	if(lastname.empty()){
		lastname.assign(middlename.begin(),middlename.end());
		middlename.clear();
	}
	if(middlename.empty()){
		for(int i=0;i<lastname.size();i++){
			cout<<lastname[i];
		}
		cout<<", ";
		for(int i=0;i<firstname.size();i++){
			cout<<firstname[i];
		}
	}
	else{
		for(int i=0;i<lastname.size();i++){
			cout<<lastname[i];
		}
		cout<<", ";
		for(int i=0;i<firstname.size();i++){
			cout<<firstname[i];
		}
		cout<<" "<<middlename[0]<<".";
	}
}   

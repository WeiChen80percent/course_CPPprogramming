#include <iostream>
#include <cstring>
using namespace std;
int main(){
	cout<<"Enter a line of text: ";
	string sentence;
	getline(cin,sentence);
	char * head=&sentence[0];
	char * tail=&sentence[sentence.length()-1];
	int counthead=0,counttail=0;
	while(head<tail){
		cout<<*head<<" "<<*tail<<endl;
		head++;
		counthead++;
		tail--;
		counttail++;
	}
	if(sentence.size()%2==1){
		cout<<*head;
		counthead++;
	}
	cout<<"The number of characters counted from head is: "<<counthead<<endl;
	cout<<"The number of characters counted from tail is: "<<counttail<<endl;
	if(counthead==counttail){
		cout<<"The number of characters counted from both ends of text is equal."<<endl;
	}
	else{
		cout<<"The number of characters counted from both ends of text is not equal."<<endl;
	}
}

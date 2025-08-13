#include <iostream>
#include <cstring>
using namespace std;

class book{
	public:
		book(string firstname,string lastname);
}; 

book::book(string firstname,string lastname){
	cout<<firstname<<" "<<lastname<<endl;
}

int main(){
	book b1("hello","world");
}

#include <iostream>
#include <vector>
using namespace std;
int main(){
	vector <int> v;
	int n;
	cout<<"Enter how many suitors: ";
	cin>>n;
	for(int i=0;i<n;i++){
		v.push_back(i+1); 
	}
	int i=0;
	while(v.size()!=1){
		i+=2;
		if(i>=v.size()){
			i%=v.size();
		}
		v.erase(v.begin()+i);
		for(int i=0;i<v.size();i++){
			cout << v[i];
		}
		cout<<endl;	
	}

	cout<<v[0];
}

//12345  2
//1245   4
//245    2
//24     
//4

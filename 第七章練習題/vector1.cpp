#include <iostream>
#include <vector>
using namespace std;

int main(){
	int n[6]={1,2,3,4,5};
	vector<int> v(n,n+5);
	for(int i=0;i<v.size();i++){
		cout<<v[i]<<" ";
	}
	cout<<endl;
	vector<int> v1(v.begin()+2,v.end()-1);
	for(int i=0;i<v1.size();i++){
		cout<<v1[i]<<" ";
	}
}

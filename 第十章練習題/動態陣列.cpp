#include <iostream>
using namespace std;

int main(){
	int classnum=0;
	cout<<"Input class number:";
	cin>>classnum;
	double * avg=new double [classnum];
	for(int j=0;j<classnum;j++){
		int count=0;
		cout<<"Input student number:";
		cin>>count;
		int * score=new int[count];
		for(int i=0;i<count;i++){
			cout<<"Input scores:";
			cin>>score[i];
		}
		double total=0;
		for(int i=0;i<count;i++){
			total+=score[i];
		}
		avg[j]=total/count;
		delete score;
	} 
	for(int i=0;i<classnum;i++){
		cout<<i<<" "<<"Total:"<<avg[i]<<endl;
	}
	delete avg;
	
}

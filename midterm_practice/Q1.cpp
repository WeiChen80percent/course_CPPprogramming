#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int main(){
	srand(time(NULL));
	int used[30]={};
	int count=0;
	int num[10]={};
	while(count!=4){
		do{
			num[count]=rand()%25+1;
		}while(used[num[count]]==1);
		used[num[count]]=1;
		count++;
	}
	cout<<"The four winners are: ";
	cout<<num[0]<<", "<<num[1]<<", "<<num[2]<<" and "<<num[3]<<".";
}

#include <iostream>
using namespace std;
int main(){
	int T,O,G,D;
	for(int i=0;i<10;i++){
		T=i;
		for(int j=0;j<10;j++){
			O=j;
			for(int k=0;k<10;k++){
				G=k;
				for(int l=0;l<10;l++){
					D=l;
					if(4*(T*100+O*11)==G*1000+O*110+D){
						cout<<"O="<<O<<" ";
						cout<<"T="<<T<<" ";
						cout<<"G="<<G<<" ";
						cout<<"D="<<D<<endl;
					}		
				}
			}
		}
	}
}

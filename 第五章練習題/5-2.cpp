#include <iostream> 
using namespace std;

void deleteRepeats(char a[],int &size){
	//char alphabet[30]={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
	int check_used[30]={};
	for(int i=0;i<size;i++){
		if(check_used[a[i]-'a']==0){
			check_used[a[i]-'a']=1;
			continue;
		}
		else{
			for(int j=i;j<size;j++){
				a[j]=a[j+1];
			}
			i--;
			size--;
		}
	}
	cout<<"The alter array is: [";
	for(int i=0;i<size;i++){
		cout<<a[i];
		if(i!=size-1){
			cout<<",";
		}
	}
	cout<<"]"<<endl;
	cout<<"The size of the array is: "<<size<<endl;
}

int main(){
	char a[30]={'e','i','o','u','t','o','m','e','i','u','p','m','e','z','e','i','m','p','c','q','h','g','c'};
	int size=0;
	cout<<"The original array is: [";
	for(int i=0;i<30;i++){
		if(a[i]!='\0'){
			size++;
			cout<<a[i];
			if(a[i+1]!='\0'){
				cout<<",";
			}
			
		}
		else{
			break;
		}
	}
	cout<<"]"<<endl<<"The size of the array is: "<<size<<endl;
	deleteRepeats(a,size);
}

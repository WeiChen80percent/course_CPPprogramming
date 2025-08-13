#include <iostream>
using namespace std;

namespace Reverse{
	void reverse(int num){
		int temp=0;
		while(num!=0){
			temp*=10;
			temp+=num%10;
			num/=10;
		}
		cout<<"reverse:"<<temp<<endl;
	}
}

namespace Binary{
	void binary(int num){
		string result,temp;
		while(num!=0){
			temp="";
			temp+=num%2+'0';
			num/=2;
			result=temp+result;
		}
		cout<<"binary:"<< result<<endl;
	}
}

namespace Scientific{
	void scientific(double num){
		int exp=0;
		while(num>=10){
			exp++;
			num/=10;	
		}
		while(num<1){
			exp--;
			num*=10;
		}
		cout<<"scientific:"<<num<<"e";
		if(exp>0){
			cout<<"+";
		}
		cout<<exp<<endl;
	}
}

int main(){
	using namespace Reverse;
	using namespace Binary;
	using namespace Scientific;
	int num;
	cin>>num;
	reverse(num);
	binary(num);
	scientific(num);
}
//9=1001 9%2=1 9/2=4 4%2=0 4/2=2 2%2=0 2/2=1 1%2=1 1/2=0

#include <iostream>
using namespace std;

class MyInteger{
	private:
		int x;
	
	public:
		MyInteger(int input){
			x=input;
		}
		
		MyInteger(){
			x=0;
		}
		
		friend istream& operator>>(istream &is,MyInteger &myInteger){
			is>>myInteger.x;
			return is;
		}
		
		friend ostream& operator<<(ostream &os,MyInteger &myInteger){
			os<<myInteger.x<<endl;
			return os;
		}
		
		int operator[](int index){
			int count=index;
			int digit=1;
			int num=x;
			while(count>0){
				digit*=10;
				count--;
			}
			if(digit>x){
				return -1;
			}
			else{
				while(index>0){
					//1234
					num/=10;
					index--;
				}
				num%=10;
			}
			return num;
		}
	
	
};

int main(){
	MyInteger m(245);
	cout<<m;
	cout<<"m[0]:"<<m[0]<<endl;
	cout<<"m[1]:"<<m[1]<<endl;
	cout<<"m[2]:"<<m[2]<<endl;
	cout<<"m[3]:"<<m[3]<<endl;
}

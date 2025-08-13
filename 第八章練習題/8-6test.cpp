#include <iostream>
using namespace std;

class MyInteger{
	private:
		int x;
	
	public:
		MyInteger(int value){
			x=value;
		} 
		
		MyInteger(){
			x=0;
		}
		
		friend istream &operator>>(istream &is,MyInteger &myInteger){
			is>>myInteger.x;
			return is;
		}
		
		friend ostream &operator<<(ostream &os,MyInteger &myInteger){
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
				count=index;
				while(count>0){
					num/=10;
					count--;
				}
			}
			return num%10;
		}
};

int main(){
	MyInteger m(24578);
	cout<<m;
	cout<<"m[0]:"<<m[0]<<endl;
	cout<<"m[1]:"<<m[1]<<endl;
	cout<<"m[2]:"<<m[2]<<endl;
	cout<<"m[3]:"<<m[3]<<endl;
	cout<<"m[4]:"<<m[4]<<endl;
	cout<<"m[5]:"<<m[5]<<endl;
}

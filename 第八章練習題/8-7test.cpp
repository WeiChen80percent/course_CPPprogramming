#include <iostream>
#include <cmath>
using namespace std;

class PrimeNumber{
	private:
		int prime;
		int temp;
		
	public:
		PrimeNumber(int n){
			prime=n;
		}
		
		PrimeNumber(){
			prime=1;
		}
		
		int get(){
			return temp;
		}
		
		friend ostream& operator<<(ostream &os, const PrimeNumber &primeNumber);
		
		PrimeNumber operator++(int){
			bool flag=1;
			temp=prime;
			while(flag){
				prime++;
				flag=0;
				for(int i=2;i<=sqrt(prime);i++){
					if(prime%i==0){
						flag=1;
						break;
					}
				}
			}
		}
		
		PrimeNumber operator++(){
			bool flag=1;
			while(flag){
				prime++;
				flag=0;
				for(int i=2;i<=sqrt(prime);i++){
					if(prime%i==0){
						flag=1;
						break;
					}
				}
			}
			temp=prime;
		}
		
		PrimeNumber operator--(int){
			bool flag=1;
			temp=prime;
			while(flag){
				prime--;
				flag=0;
				for(int i=2;i<=sqrt(prime);i++){
					if(prime%i==0){
						flag=1;
						break;
					}
				}
			}
		}
		
		PrimeNumber operator--(){
			bool flag=1;
			while(flag){
				prime--;
				flag=0;
				for(int i=2;i<=sqrt(prime);i++){
					if(prime%i==0){
						flag=1;
						break;
					}
				}
			}
			temp=prime;
		}
}; 

ostream& operator<<(ostream &os, const PrimeNumber &primeNumber){
			os<<primeNumber.prime<<endl;
			return os;
		}

int main(){
	PrimeNumber r1(5),r2(5),r3(5),r4(5);
	r1++;
	cout<<"r++:"<<r1.get()<<endl;
	++r2;
	cout<<"++r"<<r2.get()<<endl;
	r3--;
	cout<<"r--:"<<r3.get()<<endl;
	--r4;
	cout<<"--r"<<r4.get()<<endl;
}

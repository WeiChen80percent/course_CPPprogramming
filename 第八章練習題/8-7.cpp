#include <iostream>
#include <cmath>
using namespace std;

class PrimeNumber{
	private:
		int prime;
		
	public:
		PrimeNumber(int n){
			prime=n;
		}
		
		PrimeNumber(){
			prime=1;
		}
		
		int get(){
			return prime;
		}
		
		friend ostream& operator<<(ostream &os, const PrimeNumber &primeNumber);
		
		PrimeNumber operator++(int){
			bool flag=1;
			int temp=prime;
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
			return PrimeNumber(temp);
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
			return PrimeNumber(prime);
		}
		
		PrimeNumber operator--(int){
			bool flag=1;
			int temp=prime;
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
			return PrimeNumber(temp);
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
			return PrimeNumber(prime);
		}
}; 

ostream& operator<<(ostream &os, const PrimeNumber &primeNumber){
			os<<primeNumber.prime<<endl;
			return os;
		}

int main(){
	PrimeNumber r1(5);
	cout<<"r1:"<<r1;
	cout<<"r1++:"<<r1++;
	r1--;
	cout<<"++r1:"<<++r1;
	r1--;
	cout<<"r1--:"<<r1--;
	r1++;
	cout<<"--r1:"<<--r1;
}

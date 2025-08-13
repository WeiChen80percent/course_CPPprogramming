#include <iostream>
#include <algorithm>
using namespace std;

int gcd(int numerator,int denominator){
	while(denominator!=0){
		int temp=denominator;
		denominator=numerator%denominator;
		numerator=temp;
	}
	return numerator;
}

class Rational{
	private: 
		int numerator,denominator;
		void normalize(){
			if(denominator<0){
				numerator*=-1;
				denominator*=-1;
			}
			int GCD=gcd(numerator,denominator);
			//cout << "GCD: "<< GCD <<endl;
			numerator/=GCD;
			denominator/=GCD;
		}
		
	public: 
		Rational(int n,int d){
			numerator=n;
			denominator=d;
		}
		
		Rational(int wholeNumber){
			numerator=wholeNumber;
			denominator=1;
		}
		
		Rational(){
			numerator=0;
			denominator=1;
		}
		
		friend istream& operator>>(istream &is,Rational &rational){
			char slash;
			is>>rational.numerator>>slash>>rational.denominator;
			rational.normalize();
			return is;
		}
		
		friend ostream& operator<<(ostream &os,Rational &rational){
			rational.normalize();
			os<<rational.numerator<<"/"<<rational.denominator;
			return os;
		}
		
		bool operator==(Rational &other){
			return numerator*other.denominator==denominator*other.numerator;
		}
		
		bool operator>=(Rational &other){
			return numerator*other.denominator>=denominator*other.numerator;
		}
		
		bool operator<=(Rational &other){
			return numerator*other.denominator<=denominator*other.numerator;
		}
		
		bool operator>(Rational &other){
			return numerator*other.denominator>denominator*other.numerator;
		}
		
		bool operator<(Rational &other){
			return numerator*other.denominator<denominator*other.numerator;
		}
		
		Rational operator+(Rational &other){
			int num=numerator*other.denominator+other.numerator*denominator;
			int den=denominator*other.denominator;
			return Rational(num,den);
		}
		
		Rational operator-(Rational &other){
			int num=numerator*other.denominator-other.numerator*denominator;
			int den=denominator*other.denominator;
			return Rational(num,den);
		}	
		
		Rational operator*(Rational &other){
			int num=numerator*other.numerator;
			int den=denominator*other.denominator;
			return Rational(num,den);
		}
		
		Rational operator/(Rational &other){
			int num=numerator*other.denominator;
			int den=denominator*other.numerator;
			return Rational(num,den);
		}
};

int main(){
	Rational r1(5,20),r2(7,20);
	cout<<"r1:"<<r1<<endl;
	cout<<"r2:"<<r2<<endl;
	Rational r3=r1+r2;
	cout<<"r1+r2:"<<r3<<endl;
	Rational r4=r1-r2;
	cout<<"r1-r2:"<<r4<<endl;
	Rational r5=r1*r2;
	cout<<"r1*r2:"<<r5<<endl;
	Rational r6=r1/r2;
	cout<<"r1/r2:"<<r6<<endl;
	Rational r7;
	cout<<"Input r7:";
	cin>>r7;
	cout<<"r7:"<<r7<<endl;
	bool equal=(r1==r2);
	cout<<"equal:"<<equal<<endl;
	bool greater=(r1>r2);
	cout<<"greater"<<greater<<endl;
	bool less=(r1<r2);
	cout<<"less"<<less<<endl;
	bool greater_or_equal=(r1>=r2);
	cout<<"greater or equal:"<<greater_or_equal<<endl;
	bool less_or_equal=(r1<=r2);
	cout<<"less or equal:"<<less_or_equal<<endl;
}

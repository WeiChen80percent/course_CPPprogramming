#include <iostream>
#include <algorithm> 
using namespace std;

class Rational{
	private:
		int numerator,denominator;
		void normalize(){
			if(denominator<0){
				numerator=-numerator;
				denominator=-denominator;
			}
			int GCD=__gcd(numerator,denominator);
			numerator/=GCD;
			denominator/=GCD;
		}
	
	public:
		Rational(int n,int d){
			numerator=n;
			denominator=d;
		}
		
		Rational(int wholenumber){
			numerator=wholenumber;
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
			return (numerator*other.denominator>=denominator*other.numerator);
		}
		
		bool operator<=(Rational &other){
			return (numerator*other.denominator<=denominator*other.numerator);
		}
		
		bool operator>(Rational &other){
			return (numerator*other.denominator>denominator*other.numerator);
		}
		
		bool operator<(Rational &other){
			return (numerator*other.denominator<denominator*other.numerator);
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
	Rational r1(3,6),r2(2,3);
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
	cout<<"cin r7:"<<r7<<endl;
	Rational r8=r1==r2;
	bool equal=(r1==r2);
	cout<<"equal:"<<equal<<endl;
	bool greater=(r1>r2);
	cout<<"greater:"<<greater<<endl;
	bool less=(r1<r2);
	cout<<"less:"<<less<<endl;
	
}




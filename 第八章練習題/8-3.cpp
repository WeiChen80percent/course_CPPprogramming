#include <iostream>
using namespace std;

class Complex{
	private:
		double real,imag;
	
	public:
		Complex(double realPart,double imaginaryPart){
			real=realPart;
			imag=imaginaryPart;
		}
		
		Complex(double realPart){
			real=realPart;
			imag=0;
		}
		
		Complex(){
			real=0;
			imag=0;
		}//default
		
		friend istream& operator>>(istream& is,Complex &complex){
			char plus,i_sign;
			is>>complex.real>>plus>>complex.imag>>i_sign;
			if(plus!='+'){
				complex.imag*=-1;
			}
			return is;
		}
		
		friend ostream& operator<<(ostream& os,Complex &complex){
			if(complex.imag>=0)
			os<<complex.real<<"+"<<complex.imag<<"i"<<endl;
			else
			os<<complex.real<<complex.imag<<"i"<<endl;
			return os;
		}
		
		bool operator==(Complex &other){
			return (real==other.real&&imag==other.imag);
		}
		
		Complex operator+(Complex &other){
			int realPart=real+other.real;
			int imaginaryPart=imag+other.imag;
			return Complex(realPart,imaginaryPart);
		}
		
		Complex operator-(Complex &other){
			int realPart=real-other.real;
			int imaginaryPart=imag-other.imag;
			return Complex(realPart,imaginaryPart);
		}
		
		Complex operator*(Complex &other){
			int realPart=real*other.real-imag*other.imag;
			int imaginaryPart=real*other.imag+imag*other.real;
			return Complex(realPart,imaginaryPart);
		}
}; 

int main(){
	Complex c1(2,3),c2(2,3),c3(3,5),c4(6);
	cout<<"c1:"<<c1;
	cout<<"c2:"<<c2;
	cout<<"c3:"<<c3;
	cout<<"c4:"<<c4;
	bool c1equalc2=(c1==c2);
	cout<<"c1==c2:"<<c1equalc2<<endl;
	bool c1equalc3=(c1==c3);
	cout<<"c1==c3:"<<c1equalc3<<endl;
	Complex c5=(c1+c3);
	cout<<"c1+c3:"<<c5;
	Complex c6=(c1-c3);
	cout<<"c1-c3:"<<c6;
	Complex c7=(c1*c3);
	cout<<"c1*c3:"<<c7;
	Complex c8;
	cout<<"Input c8(_+_i):";
	cin>>c8;
	cout<<"c8:"<<c8<<endl;
}









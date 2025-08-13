#include <iostream>
#include <cstring>
using namespace std;

class calpolynomial{
	private:
		double * formula;
		int size;
	public:
		//default
		calpolynomial(){
			size=0;
			formula=NULL;
		}
		/*
		calpolynomial(int s){
			size = s;
			formula = new double[size];
			for(int i =0;i<s;i++){
				formula[i] = 0;
			}
		}*/
		//parameter
		calpolynomial(int size,double f[]){
			this->size=size;
			formula=new double[size];
			for(int i=0;i<size;i++){
				formula[i]=f[i];
			}
		}
		//copy
		calpolynomial(calpolynomial &other){
			size=other.size;
			formula=new double[size];
			for(int i=0;i<size;i++){
				formula[i]=other.formula[i];
			}
		}
		//operator+
		calpolynomial &operator+(const calpolynomial &other){
			calpolynomial c;
			if(size>other.size){
				c.size=size;
			}
			else{
				c.size=other.size;
			}
			c.formula=new double[c.size]();
			for(int i=0;i<c.size;i++){
				formula[i]=0;
			}
			for(int i=0;i<c.size;i++){
				if(formula+i!=NULL){
					c.formula[i]+=formula[i];
				}
				if(other.formula+i!=NULL){
					c.formula[i]+=other.formula[i];
				}
			} 
			return c;
		} 
		//operator-
		calpolynomial &operator-(const calpolynomial &other){
			calpolynomial c;
			if(size>other.size){
				c.size=size;
			}
			else{
				c.size=other.size;
			}
			c.formula=new double[c.size];
			for(int i=0;i<c.size;i++){
				if(formula+i!=NULL){
					c.formula[i]-=formula[i];
				}
				if(other.formula+i!=NULL){
					c.formula[i]-=other.formula[i];
				}
			} 
			return c;
		} 
		//operator*
		calpolynomial &operator*(const calpolynomial &other){
			calpolynomial c;
			c.size=size+other.size;
			c.formula=new double[c.size];
			for(int i=0;i<c.size;i++){
				for(int j=0;j<c.size;j++){
					if(formula+i!=NULL&&other.formula+j!=NULL){
						c.formula[i+j]+=formula[i]*other.formula[i];
					}
				}
			} 
			return c;
		} 
		
		void output(){
			for(int i=size-1;i>=0;i--){
				if(i){
					cout<<formula[i]<<"x^"<<i;
					cout<<"+";
				}
				else{
					cout<<formula[i];
				}
			}
		}
		
		~calpolynomial(){
			delete [] formula;
		}
}; 

int main(){
	int highestpow;
	cout<<"Please input the highest power of the coefficient: ";
	cin>>highestpow;
	double * formula=new double[highestpow+1]();
	cout<<"Please input the coefficient: ";
	for(int i=0;i<highestpow+1;i++){
		cout<<"coefficient of x^"<<i<<": ";
		cin>>formula[i];
	}
	calpolynomial c1(highestpow+1,formula);
	double a[3]={2,2,2};
	calpolynomial c2(3,a);
	calpolynomial c3=c1+c2;
	c3.output();
}

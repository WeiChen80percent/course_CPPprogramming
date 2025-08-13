#include <iostream>
using namespace std;

class Rectangle{
	private:
		double width,height;
		
	public:
		Rectangle(double w,double h){
			width=w;
			height=h;
		}
		
		Rectangle(){
			width=5;
			height=5;
		}
		
		double calculateArea() {
        	return width * height;
    	}
    	void output(){
    		cout<<"width: "<<width<<endl;
    		cout<<"height: "<<height<<endl;
    		cout<<"Area: "<<calculateArea()<<endl;
		}
		
		void setwidth(double w){
			width=w;
		}
		
		void setheight(double h){
			height=h;
		}
		
}; 

int main(){
	Rectangle r1;
	r1.output();
	Rectangle r2(10,20);
	r2.output();
	r2.setwidth(10);
	r2.setheight(10);
	r2.output();
}

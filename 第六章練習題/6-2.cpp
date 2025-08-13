#include <iostream>
using namespace std;

class circle{
	private:
		int protected_radius;
	
	public:
		void input_radius();
		void calculate();
		int return_radius();
}; 

void circle::input_radius(){
	int radius;
	cout<<"Please input a radius: ";
	cin>>radius;
	protected_radius=radius;
}

void circle::calculate(){
	const double pi=3.14159;
	double area=protected_radius*protected_radius*pi;
	cout<<"The area of the circle is: "<<area<<endl;
	int diameter=protected_radius*2;
	cout<<"The diameter of the circle is: "<<diameter<<endl;
	double circumference=diameter*pi;
	cout<<"The circumference of the circle is: "<<circumference<<endl;
}

int circle::return_radius(){
	return protected_radius;
}

int main(){
	circle test;
	test.input_radius();
	test.calculate();
}

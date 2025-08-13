#include <iostream>
#include "myheader.h"

using namespace std;

int main(){
	circle c1;
	c1.setRadius(10);
	cout<<c1.getArea()<<endl;
	cout<<c1.getGirth()<<endl;
	rectangle r1;
	r1.setSidelength(20,10);
	cout<<r1.getArea()<<endl;
	cout<<r1.getGirth()<<endl;
	return 0;	
}

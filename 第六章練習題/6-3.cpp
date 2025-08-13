#include <iostream>
#include <cstring>
using namespace std;

class point{
	private:
		int x,y;
	public:
		void set();
		void move();
		void rotate();
		int x_coordinate() const;
		int y_coordinate() const;
}; 

void point::set(){
	cout<<"Please input x and y: ";
	cin>>x>>y;
}

void point::move(){
	int horizontal_move,vertical_move;
	cout<<"Please input horizontal move: ";
	cin>>horizontal_move;
	x+=horizontal_move;
	cout<<"Please input vertical move: ";
	cin>>vertical_move;
	y+=vertical_move;
}

void point::rotate(){
	string option;
	int temp;
	cout<<"Do you want to rotate (Y/N): ";
	cin>>option;
	if(option=="Y"||option=="y"){
		temp=x;
		x=y;
		y=-temp;
	}
}

int point::x_coordinate() const{
	return x;
}

int point::y_coordinate() const{
	return y;
}

int main(){
	point test;
	test.set();
	test.move();
	test.rotate();
	cout<<"The cooridinate after alter is: x:"<<test.x_coordinate()<<" y:"<<test.y_coordinate();
}





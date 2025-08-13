#include <iostream>
using namespace std;

class Vector2D{
	private:
		int x,y;
	
	public:
		Vector2D(int x1,int y1){
			x=x1;
			y=y1;
		}
		Vector2D(){
			x=0;
			y=0;
		}//default
		
		friend istream &operator>>(istream& is,Vector2D &vector2D){
			char right,middle,left;
			is>>right>>vector2D.x>>middle>>vector2D.y>>left;
			return is;
		}
		
		friend ostream &operator<<(ostream& os,Vector2D &vector2D){
			os<<"("<<vector2D.x<<","<<vector2D.y<<")"<<endl;
			return os;
		}
		
		int operator*(Vector2D &other){
			int value=x*other.x+y*other.y;
			return value;
		}
};

int main(){
	Vector2D v1(2,3),v2(5,8);
	Vector2D v3;
	cout<<"v1:"<<v1;
	cout<<"v2:"<<v2;
	cout<<"Input v3 (_,_): ";
	cin>>v3;
	cout<<"v3:"<<v3;
	int dot_1=(v1*v2);
	cout<<"v1 dot v2:"<<dot_1<<endl;
	int dot_2=(v1*v3);
	cout<<"v1 dot v3:"<<dot_2<<endl;
}




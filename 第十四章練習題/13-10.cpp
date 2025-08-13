#include <iostream>
#include <cstring>
using namespace std;
class pet{
	protected:
		string name;
		int age,weight;
	public:
		pet(string n,int a,int w){
			name=n;
			age=a;
			weight=w;
		}
		string getlifespan(){
			return "unknown";
		}
};

class dog:public pet{
	private:
		string breed;
	public:
		dog(string n,int a,int w,string b):pet(n,a,w){
			breed=b;
		}
		string getlifespan(){
			if(weight>=100){
				return "approximately 7 years";
			}
			else{
				return "approximately 13 years";
			}
		}
		void print(){
			cout<<"name:"<<name<<endl;
			cout<<"age:"<<age<<endl;
			cout<<"weight:"<<weight<<endl;
			cout<<"breed:"<<breed<<endl;
		}
};

class rock:public pet{
	private:
		
	public:
		rock(string n,int a,int w):pet(n,a,w){
		}
		string getlifespan(){
			return "couple thousand years";
		}
		void print(){
			cout<<"name:"<<name<<endl;
			cout<<"age:"<<age<<endl;
			cout<<"weight:"<<weight<<endl;
		}
};

int main(){
	dog d1("brandon",4,98,"husky");
	cout<<d1.getlifespan()<<endl;
	d1.print();
	rock r1("rock",4,200);
	cout<<r1.getlifespan()<<endl;
	r1.print();
	
	
}

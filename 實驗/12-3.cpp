#include <iostream>
#include <cstring>
using namespace std;
class Character{
	protected:
		static const int EXP_LV = 100;
		string name;
		int level; 
		int exp;
		
	public:
		Character(string n,int l){
			name=n;
			level=l;
			exp=(level-1)*(level-1)*EXP_LV;
		}
		void print(){
			levelup();
			cout<<name<<":"<<"Level "<<level<<"("<<exp<<"/"<<(level*level*EXP_LV)<<")"<<endl;
		}
		string getname(){
			return name;
		}
		void beatmonster(int exp){
			cout<<name<<" beat the monster"<<endl;
			this->exp+=exp;
		}
		void levelup(){
			int temp=level;
			while(exp>=(level*level*EXP_LV)){
				level++;
			}
		}
}; 

class Knight:public Character{
	public:
		Knight(string n,int l):Character(n,l){
		}
		void print(){
			levelup();
			cout<<"Knight "<<name<<":"<<"Level "<<level<<"("<<exp<<"/"<<(level*level*EXP_LV)<<")"<<endl;
		}
};

class Warrior:public Character{
	public:
		Warrior(string n,int l):Character(n,l){
		}
		void print(){ 
			levelup();
			cout<<"Warrior "<<name<<":"<<"Level "<<level<<"("<<exp<<"/"<<(level*level*EXP_LV)<<")"<<endl;
		}
};


int main(){
	Knight k1("Leo",10),k2("Tsukasa",8);
	Warrior w1("Rose",12);
	k1.print();
	k2.print();
	w1.print();
	w1.beatmonster(10000);
	k1.print();
	k2.print();
	w1.print();
}

#include <iostream>
#include <cstring>
using namespace std;

class Counter{
	private:
		int max_count;
		int count;
	
	public: 
		Counter(int max){
			max_count=max;
		}
		void reset();
		void incr1();
		void incr10();
		void incr100();
		void incr1000();
		bool overflow();
		void display();
};

void Counter::reset(){
	count=0;
}

void Counter::incr1(){
	count++;
}

void Counter::incr10(){
	count+=10;
}

void Counter::incr100(){
	count+=100;
}

void Counter::incr1000(){
	count+=1000;
}

bool Counter::overflow(){
	if(count>max_count){
		return 1;
	}
}

void Counter::display(){
	cout<<"The total is: "<<count<<endl;
}


int main(){
	Counter counter_1(9999);
	counter_1.reset();
	char key;
	int flag=0;
	do{
		cout<<"Enter key (a, s, d, f) or o for overflow and e for exit: ";
		cin>>key;
		switch(key){
			case 'a':
				counter_1.incr1();
				counter_1.display();
				break;
			case 's':
				counter_1.incr10();
				counter_1.display();
				break;
			case 'd':
				counter_1.incr100();
				counter_1.display();
				break;
			case 'f':
				counter_1.incr1000();
				counter_1.display();
				break;
			case 'o':
				if(counter_1.overflow()){
					cout<<"Overflow"<<endl;
					flag=1;
				}
				else{
					cout<<"Not overflow"<<endl;
					counter_1.display();
				}
				break;
			case 'e':
				flag=1;
				break;
			default:
				cout<<"Wrong input";
				break;
		}
	}while(flag==0);

}

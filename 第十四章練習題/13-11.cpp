#include <iostream>
#include <vector>
#include <cstring>
#include <ctime>
#include <cstdlib> 

using namespace std; 

class card{
	private:
		string suit,name;
	protected:
		string suitofcard[4]={"Clubs","Diamonds","Hearts","Spades"};
		string nameofcard[13]={"Ace","2","3","4","5","6","7","8","9","10","Jack","Queen","King"};
	public:
		int index;
		card(string s,string n,int i){
			suit=s;
			name=n;
			index=i;
		}
		
		card(){
			suit="";
			name="";
		}
		
		void setSuit(string s){
			suit=s;
		}
		
		void setName(string n){
			name=n;
		}
		
		string getSuit(){
			return suit;
		}
		
		string getName(){
			return name;
		}
		
		void print(){
			cout<<suit<<" "<<name<<endl;
		}
		
		card &operator=(const card &other){
			if(this==&other){
				return *this;
			}
			suit=other.suit;
			name=other.name;
			index=other.index;
			return *this;
		}
};

class deck:public card{
	protected:
		vector <card> cards;
	
	public:
		
		deck(){
			int count=0;
			for(int i=0;i<13;i++){
				for(int j=0;j<4;j++){
					count++;
					cards.push_back(card(suitofcard[j],nameofcard[i],count));
				}
			}	
		}
	
		void printdeck(){
			for(int i=0;i<cards.size();i++){
				cards[i].print();
			}
			cout<<endl;
		}
		
		void shuffle(){
			int a,b;
			int arr[cards.size()];
			srand(time(NULL));
			for(int i=0;i<cards.size();i++){
				arr[i]=0;
			}
			for(int i=0;i<cards.size()/2;i++){
				do{
					a=rand()%cards.size();
					b=rand()%cards.size();
				}while(a==b||(arr[a]==1||arr[b]==1));
				arr[a]=1;
				arr[b]=1;
				card temp=cards[a];
				cards[a]=cards[b];
				cards[b]=temp;
			}
			for(int i=0;i<cards.size();i++){
				if(arr[i]==0){
					card temp=cards[i];
					int a=rand()%cards.size();
					cards[i]=cards[a];
					cards[a]=temp;
				}
				arr[i]=0;
			} 
		}
		
		void addcard(const card &other){
			cards.push_back(other);
		}
		
		card removecard(){
			if(!cards.empty()){
				card temp=cards[0];
				cards.erase(cards.begin());
				return temp;
			}
			else{
				return card();
			}
		}
		
		void sortcard(){
			card temp;
			for(int i=0;i<cards.size();i++){
				for(int j=i+1;j<cards.size();j++){
					if(cards[i].index>cards[j].index){
						temp=cards[i];
						cards[i]=cards[j];
						cards[j]=temp;
					}
				}
			}
		}
};

class hand:public deck{
	public:
		hand(){
			cards.clear();
		}
};

int main(){
	deck d1;
	hand h1,h2;
	d1.shuffle();
	for(int i=0;i<5;i++){
		h1.addcard(d1.removecard());
		h2.addcard(d1.removecard());
	}
	d1.printdeck();
	h1.printdeck();
	h2.printdeck();
	
	h1.sortcard();
	h2.sortcard();

	h1.printdeck();
	h2.printdeck();
	for(int i=0;i<5;i++){
		d1.addcard(h1.removecard());
		d1.addcard(h2.removecard());
	}
	d1.sortcard();
	d1.printdeck();
}

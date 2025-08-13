#include <iostream>
#include <cstring>
using namespace std;

class subscriber{
	private:
		string name;
		int numChannels;
		string * channelList;
		
	public:
		subscriber(){
			name="";
			numChannels=0;
			channelList=NULL;
		}
		
		subscriber(string n,int num,string * c){
			name=n;
			numChannels=num;
			channelList=new string[numChannels];
			for(int i=0;i<numChannels;i++){
				channelList[i]=c[i];
			}
		}
		
		void inputsubscriber(){
			cout<<"Input the name: ";
			cin>>name;
			cout<<"Input numChannels: ";
			cin>>numChannels;
			delete [] channelList;
			channelList=new string[numChannels];
			cout<<"Input channelList: "; 
			for(int i=0;i<numChannels;i++){
				cin>>channelList[i];
			}
		}
		
		string getname(){
			return name;
		}
		
		int getnumChannels(){
			return numChannels;
		}
		
		string * getchannelList(){
			return channelList;
		}
		
		void outputsubscriberinfo(){
			cout<<"Name: "<<name<<endl;
			cout<<"numChannels: "<<numChannels<<endl;
			cout<<"Channel list: "<<endl;
			for(int i=0;i<numChannels;i++){
				cout<<channelList[i]<<endl;
			}
		}
		
		void resetsubscriberinfo(){
			numChannels=0;
			delete []channelList;
			channelList=NULL;
		}
		
		subscriber &operator=(subscriber &other){
			if(this==&other){
				return *this;
			}
			name=other.name;
			numChannels=other.numChannels;
			delete []channelList;
			channelList=new string[numChannels];
			for(int i=0;i<numChannels;i++){
				channelList[i]=other.channelList[i];
			}
			return *this;
		}
		
		~subscriber(){
			delete [] channelList;
		}
		
		
};

int main() {
    subscriber sub1;
    sub1.inputsubscriber();
    string name=sub1.getname();
    int numChannels=sub1.getnumChannels();
	string * channelList=sub1.getchannelList();
	cout<<"Name:"<<name<<endl;
	cout<<"numChannels:"<<numChannels<<endl;
	cout<<"channelList:"<<endl;
	for(int i=0;i<numChannels;i++){
		cout<<channelList[i]<<endl;
	}
	cout<<endl;
	sub1.outputsubscriberinfo();
	cout<<endl;
	sub1.resetsubscriberinfo();
	sub1.outputsubscriberinfo();
	cout<<endl;
	subscriber sub2;
	sub2=sub1;
	sub2.outputsubscriberinfo();
	
    return 0;
}

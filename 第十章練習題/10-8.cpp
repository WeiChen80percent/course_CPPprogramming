#include <iostream>
#include <cstring>
using namespace std;

class Television{
	private:
		string displayType;
		double dimension;
		string * connectivitySupport;
		string  def_connectivitySupport;
		int size;
	public:
		Television(){
			displayType="";
			dimension=0;
			size=0;
			def_connectivitySupport="";
			connectivitySupport=NULL;
		}
		Television(string dis,double dim,int defsup,string con[],int size){
			displayType=dis;
			dimension=dim;
			this->size=size;
			connectivitySupport=new string[size];
			for(int i=0;i<size;i++){
				connectivitySupport[i]=con[i];
			}
			def_connectivitySupport=connectivitySupport[defsup-1];
		}
		
		void setdisplayType(string dis){
			displayType=dis;
		}
		
		void setdimension(double dim){
			dimension=dim;	
		}
		
		void setconnectivitySupport(string con[]){
			delete [] connectivitySupport;
			connectivitySupport=new string[size];
			for(int i=0;i<size;i++){
				connectivitySupport[i]=con[i];
			}
		}
		
		string getdisplayType(){
			return displayType;
		}
		
		double getdimension(){
			return dimension;
		}
		
		string * getconnectivitySupport(){
			return connectivitySupport;
		}
		
		Television(Television &other){
			displayType=other.displayType;
			dimension=other.dimension;
			size = other.size;
			connectivitySupport=new string[other.size];
			for(int i=0;i<other.size;i++){
				connectivitySupport[i]=other.connectivitySupport[i];
			} 
		}
		
		~Television(){
			delete [] connectivitySupport;
		}
};

int main(){
	string * mode=new string[3];
	cout<<"Enter the default display type: ";
	string display_type;
	cin>>display_type;
	cout<<"Enter the default dimension type: ";
	double dimension;
	cin>>dimension;
	cout<<"Enter the default number of connectivitysupport";
	int connectivitysupport;
	cin>>connectivitysupport;
	for(int i=0;i<3;i++){
		cout<<"Enter the connectivity support "<<i+1<<": ";
		cin>>mode[i];
	}
	Television t1(display_type,dimension,connectivitysupport,mode,3);
	cout<<endl;
	int numoftele;
	cout<<"Enter the number of televisions: ";
	cin>>numoftele;
	Television * a=new Television[numoftele];
	for(int i=0;i<numoftele;i++){
		a[i] = Television(t1);
	}
	for(int i=0;i<numoftele;i++){
		cout<<"Do you want to customize television"<<i+1<<"(y/n): ";
		string option;
		cin>>option;
		if(option=="y"){
			cout<<"Enter the default display type: ";
			string display_type;
			cin>>display_type;
			a[i].setdisplayType(display_type);
			cout<<"Enter the default dimension type: ";
			double dimension;
			cin>>dimension;
			a[i].setdimension(dimension);
			
		}
	}
}

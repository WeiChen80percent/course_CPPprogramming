#include <iostream>
#include <cstring>
using namespace std;

class DynamicStringArray{
	private:
		string * dynamicArray;
		string * temp;
		int size;
	public:
		DynamicStringArray(){
			dynamicArray=NULL;
			size=0;
		}
		
		int getsize(){
			return size;
		}
		
		void addEntry(string entry){
			size++;
			temp=new string [size];
			for(int i=0;i<size-1;i++){
				temp[i]=dynamicArray[i];
			}
			temp[size-1]=entry;
			delete [] dynamicArray;
			dynamicArray=temp;
			temp=NULL;
		}
		
		bool deleteEntry(string entry){
			bool found=0;
			for(int i=0;i<size;i++){
				if(dynamicArray[i]==entry){
					found=1;
				}
				if(found==1&&i!=size-1){
					dynamicArray[i]=dynamicArray[i+1]; 
				}
			}
			if(found==0){
				return found;
			}
			size--;
			temp=new string[size];
			for(int i=0;i<size;i++){
				temp[i]=dynamicArray[i];
			}
			delete [] dynamicArray;
			dynamicArray=temp;
			temp=NULL;
			return found;
		}
		
		string getentry(int index){
			if(index>size-1){
				return "";
			}
			else{
				return dynamicArray[index];
			}
		}
		
		DynamicStringArray(const DynamicStringArray &other){
			size=other.size;
			dynamicArray=new string[size];
			for(int i=0;i<size;i++){
				dynamicArray[i]=other.dynamicArray[i];
			}
		}
		
		DynamicStringArray &operator=(const DynamicStringArray &other){
			if(this==&other){
				return *this;
			}
			size=other.size;
			delete [] dynamicArray;
			dynamicArray=new string[size];
			for(int i=0;i<size;i++){
				dynamicArray[i]=other.dynamicArray[i];
			}
			return *this;
		}
		
		~DynamicStringArray(){
			delete [] dynamicArray;
			delete [] temp;
		}
};

int main(){
	DynamicStringArray d1;
	d1.addEntry("coconut");
	d1.addEntry("haha");
	d1.addEntry("shame");
	string get;
	for(int i=0;i<3;i++){
		get=d1.getentry(i);
		cout<<get<<endl;
	}
	d1.deleteEntry("coconut");
	get=d1.getentry(0);
	cout<<endl<<get<<endl;
	DynamicStringArray d2(d1);
	get=d2.getentry(0);
	cout<<endl<<get<<endl;
	DynamicStringArray d3=d1;
	get=d3.getentry(0);
	cout<<endl<<get<<endl;
}

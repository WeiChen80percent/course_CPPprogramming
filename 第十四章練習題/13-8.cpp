#include <iostream>
#include <cstring>
#include <vector>

using namespace std;

class blog{
	protected:
		vector <string> text;
	
	public:
	blog(){
		text.clear();
	}
};

class owner:public blog{
	public:
		owner():blog(){
			
		}
		
		void showtext(){
			for(int i=0;i<text.size();i++){
				cout<<i+1<<": "<<text[i]<<endl;
			}
		}
		
		void settext(){
			string t;
			string option;
			do{
				cout<<"Input the text: ";
				cin>>t;	
				text.push_back(t);
				cout<<"Input again(Y/N)?: ";
				cin>>option;
			}while(option=="y"||option=="Y");
		}
		
		string gettext(int num){
			return text[num];
		}
			
		void deletetext(){
			int num;
			cout<<"Input which number of text you want to delete: ";
			cin>>num;
			text.erase(text.begin()+num);
		}
};

class viewer{
	public:
		viewer(){
			
		}
	    void showtext(owner &other) {
	        other.showtext();
	    }
};

int main(){
	owner o1;
	viewer v1;
	o1.settext();
	v1.showtext(o1);
	o1.deletetext();
	v1.showtext(o1);
}

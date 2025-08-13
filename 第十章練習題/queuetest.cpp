#include <iostream>
using namespace std;

class node{
	private:
		int data;
		node * next;
		node * back;
	public:
		node(int value){
			data=value;
			next=NULL;
			back=NULL;
		}
		friend class queue;
};

class queue{
	private:
	node * top;
	node * tail;
	public:
		bool isempty(){
			return top==NULL;
		}		
		void push(int value){
			node * newnode=new node(value);
			newnode->next=top;
			if(top==NULL){
				tail=newnode;
			}
			else{
				top->back=newnode;
			}
			top=newnode;
		}
		void pop(){
			node * temp=tail;	
			tail=tail->back;	//tail往temp後移 
			delete temp;		//delete掉temp
			if(tail!=NULL){ 
				tail->next=NULL;	//tail前一個要指向NULL 
			}else{
				top=NULL;
			}
		}
		void display(){
			node * temp=top;
			cout<<"The data:"<<endl;
			while(temp!=NULL){
				cout<<temp->data<<endl;
				temp=temp->next;
			}
		}
};

int main(){
	queue q;
	q.push(10);
	q.push(20);
	q.display();
	q.pop();
	q.pop();
	q.push(10);
	q.display();
}

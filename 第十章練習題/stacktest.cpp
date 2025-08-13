#include <iostream>
using namespace std;

class Node{
	private:
		Node * next;
		int data;
	
	public:
		Node(int value){
			data=value;
			next=NULL;
		}
		friend class Stack;
};

class Stack{
	private:
		Node * top;
	
	public:
		Stack(){
			top=NULL;
		}
		
		bool isempty(){
			return top==NULL; 
		}
		
		void push(int value){
			Node * newnode=new Node(value);
			newnode->next=top;
			top=newnode;
		}
		
		void pop(){
			Node * temp=top;
			top=temp->next;
			delete temp;
		}
		
		display(){
			Node * temp=top;
			cout<<"The data:"<<endl;
			while(temp!=NULL){	
				cout<<temp->data<<endl;
				temp=temp->next;
			}
		}
};

int main(){
	Stack s;
	s.push(10);
	s.push(20);
	s.push(30);
	s.display();
	s.pop();
	s.display();
}

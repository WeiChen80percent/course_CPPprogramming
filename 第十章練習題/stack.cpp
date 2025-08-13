#include <iostream>
using namespace std;

class Node{
	private:
		Node * next;
		int datavalue;
	
	public:
		Node(int value){
			datavalue=value;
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
		bool isEmpty(){
        	return top==NULL;
    	}
		void push(int value){
			Node * newnode;
			newnode = new Node(value);
			newnode->next=top;
			top=newnode;
		}
		void pop(){
			if (isEmpty()) {
            	cout << "Stack is empty. Cannot pop.\n";
            	return;
        	}
        	Node * temp;
        	temp=top;
        	top=temp->next;
        	delete temp;
		}
		void display(){
			if(isEmpty()){
				cout<<"The stack is empty"<<endl;
			}
			Node * temp=top;
			while(temp!=NULL){
				cout<<temp->datavalue<<endl;
				temp=temp->next;
			}
		}
};


int main(){
	Stack s;
	s.push(20);
	s.push(10);
	s.push(30);
	s.display();
	cout<<endl;
	s.pop();
	s.display();
}

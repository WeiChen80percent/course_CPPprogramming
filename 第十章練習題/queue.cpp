#include <iostream>
using namespace std;

class Node{
	private:
		Node * next;
		Node * back;
		int data;
	
	public:
		Node(int value){
			next=NULL;
			data=value;
		}	
		friend class Queue;
}; 

class Queue{
	private:
		Node * top;
		Node * tail;
		int count=0;
		
	public:
		bool isempty(){
			return top==NULL;
		}
		Queue(){
			top=NULL;
			tail=NULL;
		}
		void push(int value){
			Node * newnode=new Node(value);
			newnode->next=top;
			if(top!=NULL){
				top->back=newnode;	
			}else{
				tail=newnode;
			}
			top=newnode; 
		}
		void pop(){
			Node * temp=tail;
			tail=tail->back;
			delete temp;
			if(tail==NULL){
				top=NULL;
			}else{
				tail->next=NULL; 
			}
		}
		void display(){
			Node * temp=top;
			cout<<"The data:"<<endl;
			while(temp!=NULL){
				cout<<temp->data<<endl;
				temp=temp->next;
			}
		}
};

int main(){
	Queue q;
	q.push(10);
	q.push(20);
	q.push(30);
	q.display();
	q.pop();
	q.pop();
	q.pop();
	q.push(10);
	q.display();
}

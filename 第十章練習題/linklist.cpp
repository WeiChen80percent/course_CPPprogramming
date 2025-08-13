#include <iostream>
using namespace std;

class sim_stack{
	private:
		int value;
		sim_stack * next;
	
	public:
		friend void use();
};

void use(){
	int n;
	cout<<"How many students?: ";
	cin>>n;
	sim_stack * head;
	head=new sim_stack;
	int score;
	cout<<"The score: ";
	cin>>score;
	head->value=score;
	head->next=NULL;
	sim_stack * current=head;
	for(int i=0;i<n-1;i++){
		current->next=new sim_stack;
		current=current->next;
		cout<<"The score: ";
		cin>>score;
		current->value=score;
		current->next=NULL;
	}
	cout<<"The score of students: ";
	current=head;
	while(current!=NULL){
		cout<<endl<<current->value;
		current=current->next;
	}
}

int main(){
	use();
}



#include<iostream>
using namespace std;
class Node{
	public:
		int Data;
		Node* Next;
	Node(int value){
		Data=value;
		Next=NULL;
	}
};
int main(){
	Node* newNode1=new Node(10);
	Node* newNode2=new Node(20);
	Node* newNode3=new Node(30);
	Node* newNode4=new Node(40);
	
	newNode1->Next=newNode2;
	newNode2->Next=newNode3;
	newNode3->Next=newNode4;
	
	Node* Temp=newNode1;
	while(Temp!=NULL){
		cout<<Temp->Data<<" ";
		Temp=Temp->Next;
	}
	return 0;
}

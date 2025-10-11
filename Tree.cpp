#include<iostream>
using namespace std;
class Node{
	public:
		int data;
		Node* left;
		Node* right;
		Node(int value){
			data=value;
			left=NULL;
			right=NULL;
		}
};
int main(){
//	Nodes Creation
	Node* parent=new Node(100);
	Node* child1=new Node(80);
	Node* child2=new Node(90);
	Node* child11=new Node(70);
	Node* child12=new Node(60);
	Node* child21=new Node(120);
	Node* child22=new Node(150);
	Node* child111=new Node(50);
//	Nodes connection
	parent->left=child1;
	parent->right=child2;
	child1->left=child11;
	child1->right=child12;
	child2->left=child21;
	child2->right=child22;
	child11->left=child111;
	//displaying the tree
//	cout<<parent->data<<endl;
//	cout<<parent->left->data<<endl;
//	cout<<parent->right->data<<endl;
//	cout<<child1->left->data<<endl;
//	cout<<child1->right->data<<endl;
//	cout<<child2->left->data<<endl;
//	cout<<child2->right->data<<endl;
//	cout<<child11->left->data;
	 Node* temp = parent;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->left; 
    }
}

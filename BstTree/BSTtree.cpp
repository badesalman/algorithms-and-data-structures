#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Node
{
public:
	Node* left;
	Node* right;
	int val;
};


class BstTree
{
public:
	Node* root;
	BstTree()
	{
		root = NULL;
	};
	void inOrderSeq();
	void postOrderSeq();
	void preOrderSeq();
	int bstInsert(int _val); // inserts _val to bstTree; returns 1 is _val is added (which may happen only when _val is not in bstTree) and 0 otherwise
	int bstSearch(int _val); // returns 1 if _val is in the bstTree and 0 otherwise
	~BstTree();
private:
	void inOrder(Node*);
	void postOrder(Node*);
	void preOrder(Node*);
	void deleteNode(Node*);
};

BstTree::~BstTree()
{
	deleteNode(root);
}

void BstTree::deleteNode(Node* curr)
{
	if (curr != NULL)
	{
		deleteNode(curr->left);
		deleteNode(curr->right);
		//cout << "Usuwanie noda z kluczem:" << curr ->val << "\n" ;
		delete curr;
	}
}

int BstTree::bstInsert(int _val)
{
	/* write all the necessary code here  */
	if (root == NULL) {
		Node* n = new Node();
		n->val = _val;
		n->left = n->right = NULL;
		root = n;
		return 1;
	}


	Node* curr = root;
	Node* parent = NULL;

	while (curr != NULL) {
		parent = curr;
		if (_val == curr->val) {

			return 0;
		}
		else if (_val < curr->val) {
			curr = curr->left;
		}
		else {
			curr = curr->right;
		}
	}

	Node* n = new Node();
	n->val = _val;
	n->left = n->right = NULL;

	if (_val < parent->val) parent->left = n;
	else                    parent->right = n;

	return 1;
}


int BstTree::bstSearch(int _val)
{
	/* write all the necessary code here */
	Node* curr = root;
	while (curr != NULL) {
		if (_val == curr->val) return 1;
		if (_val < curr->val)  curr = curr->left;
		else                   curr = curr->right;
	}
	return 0;

}



void BstTree::preOrderSeq()
{
	preOrder(root);
}

void BstTree::preOrder(Node* curr)
{
	/* write all the necessary code here */
	if (curr == NULL) return;
	cout << curr->val << " ";
	preOrder(curr->left);
	preOrder(curr->right);
}

void BstTree::inOrderSeq()
{
	inOrder(root);
}

void BstTree::inOrder(Node* curr)
{
	/* write all the necessary code here */
	if (curr == NULL) return;
	inOrder(curr->left);
	cout << curr->val << " ";
	inOrder(curr->right);
}

void BstTree::postOrderSeq()
{
	postOrder(root);
}

void BstTree::postOrder(Node* curr)
{
	/* write all the necessary code here */
	if (curr == NULL) return;
	postOrder(curr->left);
	postOrder(curr->right);
	cout << curr->val << " ";
}


int main()
{
	int z, n;
	string zstr, nstr;
	getline(cin, zstr);
	istringstream(zstr) >> z;
	while (z)
	{
		getline(cin, nstr);
		istringstream(nstr) >> n;
		BstTree bstTree = BstTree();
		for (int i = 0; i < n;i++)
		{
			string line;
			getline(cin, line);
			string instr;
			int num;
			istringstream(line) >> instr >> num;
			if (instr == "INSERT")
				cout << bstTree.bstInsert(num) << "\n";
			else if (instr == "SEARCH")
				cout << bstTree.bstSearch(num) << "\n";
			else if (instr == "PREORDER")
			{
				bstTree.preOrderSeq();
				cout << "\n";
			}
			else if (instr == "INORDER")
			{
				bstTree.inOrderSeq();
				cout << "\n";
			}
			else if (instr == "POSTORDER")
			{
				bstTree.postOrderSeq();
				cout << "\n";
			}
		}
		z--;
	}
}





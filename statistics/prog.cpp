#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include<algorithm>

using namespace std;

class DS
{
	vector<int> inval;
	public:
		DS(vector<int>& inval); //should work in time O(n)
		~DS();
		bool compare(int k, int x); // should work in time O(k)		
};		


DS::DS(vector<int>& inval)
{
	/* write all the necessary code here */
	this->inval = inval;
	sort(this->inval.begin(), this->inval.end());
};

DS::~DS()
{
	/* write all the necessary code here*/
};


bool DS::compare(int k, int x)
{
	/* write all the necessary code here */
	int cnt = 0;
	for (int i = (int)inval.size() - 1; i >= 0 && cnt < k; i--)
	{
		if (inval[i] >= x)
			cnt++;
		else
			break;
	}

	return cnt >= k;

}

int main()
{
	int z;
	cin >> z;
	while(z)
	{
		int n,q;
		vector<int> val;
		cin >> n >> q;
		for(int i =1; i<=n; i++)
		{
			int x;
			cin >> x;
			val.push_back(x);
		}
		DS ds = DS(val);		
		//ds.print();
		while(q)
		{
			int x,k;
			cin >> k >> x;
			if (ds.compare(k,x))
				cout << "YES\n";
			else
				cout <<"NO\n";
			q--;
		}
		z--;
	}
}
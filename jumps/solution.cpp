#include <iostream>
#include <sstream>
#include <vector>

const int INFINITY = 100000000;

using namespace std;
void printVector(vector<int>& v)
{
	for (int i=0; i<v.size(); i++)
	{
		cout << v[i]<<" ";
	}
	cout <<"\n";	
}

int compute(vector<int>& seq, int n)
{
	int jumps = 0;
	int current_end = 0;
	int farthest = 0;

	for (int i = 0; i < n;i++) {
		if (i + seq[i] >= n) {
			return jumps+1;
		}
		if (i + seq[i] > farthest) {
			farthest = i + seq[i];
		}
		if (i == current_end) {
			jumps++;
			current_end = farthest;
		}
	}

	return jumps;
}

int main()
{
	vector<int> seq;	
	int z,n;
	cin >> z;
	while(z)
	{
		seq.clear();		
		cin >> n;
		for(int i=0; i<n; i++)
		{
			int x;
			cin >> x;
			seq.push_back(x);
		}
		int sol = compute(seq, n);
		cout << sol <<"\n";
		z--;
	}
	return 0;
}

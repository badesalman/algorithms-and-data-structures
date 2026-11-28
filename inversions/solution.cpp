#include <iostream>
#include <sstream>
#include <vector>

using namespace std;
 void printVector(vector<int>& v)
 {
	for (int i=0; i<v.size(); i++)
	{
		cout << v[i]<<" ";
	}
	cout <<"\n";	
 }

int compute(vector<int>& perm, int n)
{
	vector<int> bit(n + 1, 0);

	
	auto add = [&](int idx, int val) {
		while (idx <= n) {
			bit[idx] += val;
			idx += idx & -idx;
		}
		};

	
	auto sum = [&](int idx) {
		long long s = 0;
		while (idx > 0) {
			s += bit[idx];
			idx -= idx & -idx;
		}
		return s;
		};

	long long inv = 0;
	for (int i = 0; i < n; i++) {
		int x = perm[i];           
		long long seen = i;       
		long long leq = sum(x);   
		inv += (seen - leq);       
		add(x, 1);
	}

	return (int)inv;

}

int main()
{
	vector<int> perm; 
	
	int z,n,m;
	cin >> z;
	while(z)
	{
		perm.clear();		
		cin >> n;
		for(int i=0; i<n; i++)
		{
			int x;
			cin >> x;
			perm.push_back(x);
		}
		int sol = compute(perm, n);
		cout << sol <<"\n";
		z--;
	}
	return 0;
}
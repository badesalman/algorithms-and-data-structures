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

int compute(vector<int>& seq, int n)
{

	const int INF = 1e9;

	
	int dp0 = 0, dp1 = INF, dp2 = INF;

	for (int i = 0; i < n; ++i) {
		
		int take = min(dp0, min(dp1, dp2)) + seq[i];

		
		int skip1 = dp0;   
		int skip2 = dp1;   

		dp0 = take;
		dp1 = skip1;
		dp2 = skip2;
	}

	return min(dp0, min(dp1, dp2));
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
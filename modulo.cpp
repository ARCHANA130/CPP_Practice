// Simple method to compute n! % p
#include <bits/stdc++.h>
using namespace std;

// Returns value of n! % p
int modFact(unsigned long long int n, unsigned long long p)
{
	if (n >= p)
		return 0;

	unsigned long long result = 1;
	for (int i = 1; i <= n; i++)
		result = (result * i) % p;
    
	return result%p;
}

// Driver program
int main()
{
	unsigned long long int n = 10;
    unsigned long long p=1000000007;
	cout << modFact(n, p);
	return 0;
}

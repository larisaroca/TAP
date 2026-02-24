
#include <iostream>
using namespace std;

int a[100], b[100], c[100], n,i,j;
void main()
{
	cin >> n;
	for ( i = 0; i < n; i++)
		cin >> a[i];
	for (i = 0; i < n; i++)
		c[i] = a[i];
	for (i = 0; i < n; i++)
	for ( j = i + 1; j < n; j++)
		if (a[i] < a[j])
			b[j]++;
		else
			b[i]++;
	for (i = 0; i < n; i++)
		a[b[i]] = c[i];
	for (i = 0; i < n; i++)
		cout << a[i] << " ";

	

}

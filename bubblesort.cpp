#include <iostream>
using namespace std;

void bubble(int n, int v[])
{
    int ok = 0, aux=0;
    while (!ok)
    {
        ok = 1;
        for (int i = 0; i < n - 1; i++) 
            if (v[i] > v[i + 1])
            {
                aux = v[i];
                v[i] = v[i + 1];
                v[i + 1] = aux;
                ok = 0;
            }
    }
}

int main()
{
    int n, v[100] = {};
    cin >> n;
    for (int i = 0; i < n; i++) 
        cin >> v[i];

    bubble(n, v); 

    for (int i = 0; i < n; i++) 
        cout << v[i] << " "; 

    return 0;
}
#include <iostream>
using namespace std;

void interschimbare(int n, int v[])
{
    int aux=0;
    
    for (int i = 0; i <= n - 2; i++)
    
        for (int j = i + 1; j <= n - 1; j++)
        
            if (v[i] > v[j])
            {
                aux = v[i];
                v[i] = v[j];
                v[j] = aux;
            }   
}



int main()
{

    int n, v[100] = {};
    cin >> n;
    for (int i = 0; i < n; i++) 
        cin >> v[i];

    interschimbare(n, v); 

    for (int i = 0; i < n; i++) 
        cout << v[i] << " "; 

    return 0;
}
#include <iostream>
using namespace std;
void sort(int a[], int left, int right) {
    if (left >= right) {
        return;
    }
    int mij = (left + right) / 2;
    sort(a, left, mij);
    sort(a, mij + 1, right);
    int tmp[101], k = 0;
    int i = left, j = mij + 1;
    while (i <= mij && j <= right) {
        if (a[i] < a[j]) {
            tmp[++k] = a[i++];
        }
        else {
            tmp[++k] = a[j++];
        }
    }
    while (i <= mij) {
        tmp[++k] = a[i++];
    }
    while (j <= right) {
        tmp[++k] = a[j++];
    }

    i = left;
    j = 1;
    while (i <= right) {
        a[i] = tmp[j];
        i++;
        j++;
    }
}
int main()
{
    int n, a[101];
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    sort(a, 1, n);
    for (int i = 1; i <= n; i++) {
        cout << a[i] << " ";
    }
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int v[100];
    int n, c;
    cout<<"cate numere introduceti: ";
    cin>>n;
    cout<<"numerele: ";
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<"numar cautat: ";
    cin>>c;
    for(int i=0;i<n;i++) {
        if(v[i]==c) {
            cout<<"am gasit "<<c<<" la pozitia "<<i;
            return 0;
        }
    }

    cout<<"nu am gasit numarul";
    return 0;
}
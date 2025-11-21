#include <iostream>
using namespace std;
void reverseArray(int* ptrs[],int size) {
    for(int i=size-1;i>=0;i--) {
        cout<<*ptrs[i]<<" ";
    }
}
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n];
    int* ptrs[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
        ptrs[i]=&arr[i];

    }
    reverseArray(ptrs,n);
}
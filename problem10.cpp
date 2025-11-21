#include <iostream>
using namespace std;
int isEven(int x) {
    return x%2==0;
}
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int(*fp)(int)=isEven;
    int count=0;
    for(int i=0;i<n;i++) {
        if(fp(arr[i])) {
            count++;
        }
    }
    cout<<count<<endl;
}
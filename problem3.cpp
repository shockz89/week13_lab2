#include <iostream>
using namespace std;
int* GetEvens(int arr[],int n, int&newsize) {
    newsize=0;
    for(int i=0;i<n;i++) {
        if(arr[i]%2==0) {
            newsize++;
        }
    }
    int* evens= new int[newsize];
    int j=0;
    for(int i=0;i<n;i++) {
        if(arr[i]%2==0) {
            evens[j++]=arr[i];
        }
    }
    return evens;
}
int main() {
    int n;
    cout<<"enter number of elements "<<endl;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int newsize;
    int* result=GetEvens(arr,n,newsize);
    for(int i=0;i<newsize;i++) {
        cout<<result[i]<<" ";
    }
    delete[] result;
    delete[] arr;
}
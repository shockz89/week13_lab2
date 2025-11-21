#include <iostream>
using namespace std;
int* append(int arr[],int n,int value) {
    int* newarr=new int[n+1];
    for(int i=0;i<n;i++) {
        newarr[i]=arr[i];
    }
    newarr[n]=value;
    return newarr;
}
int main() {
    int n;
    cout<<"enter number of elements "<<endl;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int x;
    cout<<"enter next number"<<endl;
    cin>>x;
    int* result=append(arr,n,x);
    for(int i=0;i<=n;i++) {
        cout<<result[i]<<" ";
    }

}
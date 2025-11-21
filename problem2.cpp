#include <iostream>
using namespace std;
bool greaterThan10(int x) {
    return x > 10;
}
int main() {
    int n;
    cout<<"enter number of elements "<<endl;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    bool (*fp)(int)=greaterThan10;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if ((*fp)(arr[i])) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}
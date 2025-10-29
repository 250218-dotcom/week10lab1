#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    char arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int up=0, low=0, d=0, s=0;
    for (int i = 0; i < n; i++) {
        if (arr[i]>'A'&&arr[i]<'Z') {
            up+=1;
        }
        else if (arr[i]>'a'&&arr[i]<'z') {
            low+=1;
        }
        else if (arr[i]>'1'&&arr[i]<'9') {
            d+=1;
        }
        else {
            s+=1;
        }
    }
    cout<<"Uppercase: "<<up<<endl;
    cout<<"Lowercase: "<<low<<endl;
    cout<<"Digit: "<<d<<endl;
    cout<<"Special: "<<s<<endl;
    return 0;
}
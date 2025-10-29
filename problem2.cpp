#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;
    if (num < 1) {
        cout<<"Error"<<endl;
        return 0;
    }
    int arr[num];
    for (int i = 0; i < num; i++) {
        cin >> arr[i];



    }
    float sum = 0;
    for (int i = 0; i < num; i++) {
        sum += arr[i];
    }
    cout << sum/num << endl;


}
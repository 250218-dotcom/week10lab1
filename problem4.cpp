#include <iostream>
using namespace std;

int indexOfLargestElement(double array[], int size) {
    int lindex = 0;
    for (int i = 0; i < size; i++) {
        if (array[lindex] < array[i+1]) {
            lindex = i+1;
        if (array[lindex]==array[i+1]) {
            lindex = i+1;
        }
        }
    }
    return lindex;
}
int main() {
    int n;
    cin >> n;
    double
    arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int lindex;
    lindex = indexOfLargestElement(arr, n);
    cout<<lindex<<endl;
    return 0;
}
#include <iostream>
using namespace std;

int findmin(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];

        }
    }
    return min;
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int min = findmin(arr, n);
    cout << min << endl;
    return 0;
}
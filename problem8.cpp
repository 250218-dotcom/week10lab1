#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    int arr[6];
    for(int i=0;i<6;i++) {
        arr[i]=0;
    }
    int n;
    for (int i=0; i<=10000; i++) {
        n = rand()%6;
        arr[n]+=1;
    }
    cout<<"Number 1 has been generated "<<arr[0]<<" times"<<endl;
    cout<<"Number 2 has been generated "<<arr[1]<<" times"<<endl;
    cout<<"Number 3 has been generated "<<arr[2]<<" times"<<endl;
    cout<<"Number 4 has been generated "<<arr[3]<<" times"<<endl;
    cout<<"Number 5 has been generated "<<arr[4]<<" times"<<endl;
    cout<<"Number 6 has been generated "<<arr[5]<<" times"<<endl;
    return 0;

}
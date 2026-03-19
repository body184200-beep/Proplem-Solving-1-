#include <iostream>
using namespace std;

int main() {

    int n;
    cin >> n;

    int arr[100];
    int sum = 0;

    for(int i = 0; i < n; i++){
        cin >> arr[i];
        sum += arr[i];
    }

    int avg = sum / n;

    int sumGreater = 0;

    for(int i = 0; i < n; i++){
        if(arr[i] > avg){
            sumGreater += arr[i];
        }
    }

    cout << "Average = " << avg << endl;
    cout << "Sum of numbers greater than average = " << sumGreater;

}

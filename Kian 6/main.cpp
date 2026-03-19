#include <iostream>
using namespace std;

int main() {

    int n;
    cin >> n;

    int arr[100];

    for(int i = 1; i <= n; i++){

        if(i % 3 == 0 || i % 5 == 0){
            arr[i] = 0;
        }
        else{
            arr[i] = i;
        }

    }

    for(int i = 1; i <= n; i++){
        cout << arr[i] << " ";
    }

}

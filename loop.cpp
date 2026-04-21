#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int sum = 0;
    float average;

    
    for (int i = 0; i < 5; i++) {
        cout << "Enter numeric value " << i + 1 << ": ";
        cin >> arr[i];
        sum = sum + arr[i];
    }

    average = sum / 5.0;

  
    cout << "Average is:  " << average;

    return 0;
}

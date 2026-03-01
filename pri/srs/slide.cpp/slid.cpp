#include <iostream>
using namespace std;
int main() {
    int n, k;
    cin >> n >> k;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int current_sum = 0;
    for(int i = 0; i < k; i++) {
        current_sum += arr[i];
    }
    int max_sum = current_sum;
    for(int i = k; i < n; i++) {
        current_sum += arr[i];      
        current_sum -= arr[i - k];  

        max_sum = max(max_sum, current_sum);
    }

    cout << max_sum;

    return 0;
}

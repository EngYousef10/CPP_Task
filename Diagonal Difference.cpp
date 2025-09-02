#include <iostream>
#include <cmath>
using namespace std;

int diagonalDifference(int arr[][100], int n) {
    int primary = 0, secondary = 0;
    for (int i = 0; i < n; i++) {
        primary += arr[i][i];
        secondary += arr[i][n - 1 - i];
    }
    return abs(primary - secondary);
}

int main() {
    int n;
    cin >> n;
    int arr[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    cout << diagonalDifference(arr, n);
    return 0;
}
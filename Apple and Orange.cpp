#include <iostream>
using namespace std;

void countApplesAndOranges(int s, int t, int a, int b, int m, int n, int apples[], int oranges[]) {
    int appleCount = 0, orangeCount = 0;
    
    for (int i = 0; i < m; i++) {
        int position = a + apples[i];
        if (position >= s && position <= t) {
            appleCount++;
        }
    }
    
    for (int i = 0; i < n; i++) {
        int position = b + oranges[i];
        if (position >= s && position <= t) {
            orangeCount++;
        }
    }
    
    cout << appleCount << endl;
    cout << orangeCount << endl;
}

int main() {
    int s, t, a, b, m, n;
    cin >> s >> t;
    cin >> a >> b;
    cin >> m >> n;
    
    int apples[m], oranges[n];
    
    for (int i = 0; i < m; i++) {
        cin >> apples[i];
    }
    
    for (int i = 0; i < n; i++) {
        cin >> oranges[i];
    }
    
    countApplesAndOranges(s, t, a, b, m, n, apples, oranges);
    
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    cin >> x;
    int min = x, max = x;

    for(int i = 1; i < n; i++) {
        cin >> x;
        if(x < min) min = x;
        if(x > max) max = x;
    }

    cout << "Min: " << min << endl;
    cout << "Max: " << max;
    return 0;
}

#include <bits/stdc++.h>
using namespace std;

void heapify(vector<int>& a, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] > a[largest]) largest = left;
    if (right < n && a[right] > a[largest]) largest = right;

    if (largest != i) {
        swap(a[i], a[largest]);
        heapify(a, n, largest);
    }
}

void heapSort(vector<int>& a) {
    int n = a.size();
    for (int i = n / 2 - 1; i >= 0; i--) heapify(a, n, i);
    for (int i = n - 1; i > 0; i--) {
        swap(a[0], a[i]);
        heapify(a, i, 0);
    }
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    heapSort(a);

    for (int i = 0; i < n; i++) cout << a[i] << " \n"[i == n - 1];

    int fastest = a[0];
    int slowest = a[n - 1];

    long long sum = 0;
    for (int i = 0; i < n; i++) sum += a[i];
    double avg = (double)sum / n;

    int fasterCount = 0;
    for (int i = 0; i < n; i++)
        if (a[i] < avg) fasterCount++;

    double percentage = (double)fasterCount / n * 100.0;

    cout << "Fastest: " << fastest << "\n";
    cout << "Slowest: " << slowest << "\n";
    cout << fixed << setprecision(2);
    cout << "Average: " << avg << "\n";
    cout << "Cases Faster Than Average: " << fasterCount << "\n";
    cout << "Percentage: " << percentage << "%\n";
    return 0;
}
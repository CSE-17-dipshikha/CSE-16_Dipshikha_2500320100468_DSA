#include <bits/stdc++.h>
using namespace std;

int main() {
int N;
cin >> N;
int arr[N];
for (int i = 0; i < N; i++) {
    cin >> arr[i];
}
sort(arr, arr + N);

int i, j;
for (i = 0, j = N - 1; i < j; i++, j--) {
    cout << arr[i] << " " << arr[j] << " ";
}
if (i == j) {
    cout << arr[i];
}

return 0;
}
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, K;
    cin >> N >> K;

    vector<int> arr(N);

    for (int i = 0; i < N; i++)
        cin >> arr[i];

    int sum = 0;

    for (int i = 0; i < K; i++)
        sum += arr[i];

    int answer = sum;

    for (int i = K; i < N; i++)
    {
        sum += arr[i];
        sum -= arr[i - K];

        answer = max(answer, sum);
    }

    cout << answer;

    return 0;
}
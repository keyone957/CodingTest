#include <algorithm>
#include <deque>
#include <functional>
#include <iostream>
#include <iterator>
#include <list>
#include <map>
#include <queue>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <vector>
#include <unordered_set>
#include<unordered_map>
#include<math.h>
#include<cstring>
using namespace std;

int arr[1000001] = { 0 };
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n, k;
    cin >> n >> k;
    int lastPoint=-1;
    while (n--)
    {
        int g, x;
        cin >> g >> x;
        arr[x] = g;
        lastPoint = max(lastPoint, x);
    }
    //cout << lastPoint;
    int answer =0;
    for (int i = 0; i <= min(2 * k, lastPoint); i++)
    {
        answer += arr[i];
    }
    int left = 0;
    int right = 2 * k;
    int cur = answer;
    while (right < lastPoint)
    {
        cur -= arr[left];
        left++;
        right++;
        cur += arr[right];
        answer = max(answer, cur);
    }
    cout << answer;
}
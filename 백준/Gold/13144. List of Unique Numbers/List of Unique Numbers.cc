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
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin >> n;
    vector<int> input;
    unordered_map<int, int> cnt;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        input.push_back(a);
    }
    int left = 0;
    int right = 0;
    long long answer = 0;
    while ( right<n)
    {
        cnt[input[right]]++;
        while (cnt[input[right]] > 1)
        {
            cnt[input[left]]--;
            left++;
        }
        answer += right - left + 1;
        right++;
    }
    cout << answer;
}
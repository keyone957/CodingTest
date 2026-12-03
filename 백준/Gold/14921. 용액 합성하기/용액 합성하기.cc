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
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        input.push_back(a);
    }
    int left=0;
    int right = n - 1;
    int answer=input[left]+input[right];
    while (left < right)
    {
        int cur = input[left] + input[right];
        if (cur > 0)
         //양수이면 오른쪽 포인터를 줄여서 더 작은 수 즉 0에 가까운 수로 만들자 
        {
            right--;
        }
        else
        //음수이면 왼쪽 포인터를 더 늘려서 더 0에 가까운수로 만들기
        {
            left++;
        }
       
        if (abs(cur) < abs(answer))
        {
            answer = cur;
        }
    }
    cout << answer;
}
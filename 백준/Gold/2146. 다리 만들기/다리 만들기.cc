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
int dx[4] = { 0,0,-1,1 };
int dy[4] = { -1,1,0,0 };
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin >> n;
    int arr[101][101] = {};
    bool visit[101][101] = {};
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    int curNum = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (arr[i][j] == 1 && !visit[i][j])
            {
                queue<pair<int, int>> q;
                q.push({ i,j });
                visit[i][j] = true;
                arr[i][j] = curNum;
                while (!q.empty())
                {
                    pair<int, int>cur = q.front();
                    q.pop();
                    int curX = cur.second;
                    int curY = cur.first;
                    for (int dir = 0; dir < 4; dir++)
                    {
                        int nextX = curX + dx[dir];
                        int nextY = curY + dy[dir];
                        if (nextX < 0 || nextY < 0 || nextY >= n || nextX >= n) continue;
                        if (visit[nextY][nextX] || arr[nextY][nextX] == 0)continue;
                        q.push({ nextY,nextX });
                        visit[nextY][nextX] = true;
                        arr[nextY][nextX] = curNum;
                    }
                }
                curNum++;
            }
        }   
    }
    int answer = 1e9;

    for (int num = 1; num < curNum; num++)
    {
        queue<pair<int, int>> q;
        int dist[101][101];

        // 아직 방문하지 않은 위치는 -1로 초기화
        memset(dist, -1, sizeof(dist));

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                // 현재 탐색하려는 섬의 번호와 같다면
                // 해당 섬의 모든 육지를 BFS 시작점으로 설정
                if (arr[i][j] == num)
                {
                    q.push({ i,j });
                    dist[i][j] = 0;
                }
            }
        }

        while (!q.empty())
        {
            pair<int, int> cur = q.front();
            q.pop();

            int curX = cur.second;
            int curY = cur.first;

            // 현재까지 이동한 거리가 이미 구한 최소 거리 이상이면
            // 더 탐색할 필요가 없음
            if (dist[curY][curX] >= answer)
            {
                break;
            }

            for (int dir = 0; dir < 4; dir++)
            {
                int nextX = curX + dx[dir];
                int nextY = curY + dy[dir];

                if (nextX < 0 || nextY < 0 || nextY >= n || nextX >= n) continue;
                if (dist[nextY][nextX] != -1) continue;

                // 바다가 아니면서 현재 섬과 번호가 다르다면
                // 다른 섬에 도달했다는 의미
                if (arr[nextY][nextX] != 0 && arr[nextY][nextX] != num)
                {
                    // 다리의 길이는 지나온 바다의 칸 수이므로
                    // 다른 섬의 육지까지의 거리를 더하지 않음
                    answer = min(answer, dist[curY][curX]);
                    continue;
                }

                // 바다라면 현재 위치의 거리에서 1을 더해 갱신
                if (arr[nextY][nextX] == 0)
                {
                    dist[nextY][nextX] = dist[curY][curX] + 1;
                    q.push({ nextY,nextX });
                }
            }
        }
    }

    cout << answer << '\n';

}
#include <bits/stdc++.h>
using namespace std;

const int MAX = 1003;
bool visited[MAX][MAX];

vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};
int n, m;

bool Valid(int x, int y, vector<string> &matrix)
{
    if (x >= 0 && x < n && y >= 0 && y < m && matrix[x][y] == '.')
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool at_same_component(vector<string> &matrix, pair<int, int> start, pair<int, int> dest)
{
    queue<pair<int, int>> q;
    q.push(start);
    visited[start.first][start.second] = true;

    while (!q.empty())
    {
        pair<int, int> current = q.front();
        q.pop();

        if (current == dest)
        {
            return true;
        }
        for (int i = 0; i < 4; i++)
        {
            int newX = current.first + d[i].first;
            int newY = current.second + d[i].second;

            if (Valid(newX, newY, matrix) && !visited[newX][newY])
            {
                q.push({newX, newY});
                visited[newX][newY] = true;
            }
        }
    }
    return false;
}
int main()
{

    cin >> n >> m;
    vector<string> matrix(n);

    for (int i = 0; i < n; i++)
    {
        cin >> matrix[i];
    }

    pair<int, int> start, dest;
    cin >> start.first >> start.second;
    cin >> dest.first >> dest.second;

    memset(visited, false, sizeof(visited));
    if (at_same_component(matrix, start, dest))
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
    return 0;
}

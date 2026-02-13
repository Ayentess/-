//递归实现排列型枚举
//#include<cstdio>
//#include<algorithm>
//#include<cstring>
//#include<iostream>
//using namespace std;
//
//int n;
//const int N = 10;
//int path[N];
//int state[N];
//
//void dfs(int u)
//{
//	if (u > n)
//	{
//		for (int i = 1; i <= n; i++)
//		{
//			printf("%d ", path[i]);
//		}
//		printf("\n");
//	}
//
//	for (int i = 1; i <= n; i++)
//	{
//		if (!state[i])
//		{
//			path[u] = i;
//			state[i] = 1;
//			dfs(u + 1);
//			state[i] = 0;
//		}
//	}
//}
//
//int main()
//{
//	scanf("%d", &n);
//	dfs(1);
//	return 0;
//}

//斐波那契数列
//#include<cstdio>
//#include<iostream>
//#include<cstring>
//#include<algorithm>
//using namespace std;
//
//int main()
//{
//	int n;
//	cin >> n;
//	int a = 0, b = 1;
//
//	for (int i = 0; i < n; i++)
//	{
//		printf("%d ", a);
//		int c = a + b;
//		a = b, b = c;
//	}
//	cout << endl;
//	return 0;
//}

//递归实现指数型枚举
//#include<iostream>
//#include<cstdio>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//
//int n;
//const int N = 16;
//int state[N];
//
//void dfs(int u)
//{
//    if (u > n)
//    {
//        for (int i = 1; i <= n; i++)
//        {
//            if (state[i] == 1)
//            {
//                printf("%d ", i);
//            }
//        }
//        cout << endl;
//        return;
//    }
//
//    state[u] = 2;
//    dfs(u + 1);
//    state[u] = 0;
//
//    state[u] = 1;
//    dfs(u + 1);
//    state[u] = 0;
//}
//
//int main()
//{
//    cin >> n;
//    dfs(1);
//    return 0;
//}

//递归实现组合型枚举
//#include<iostream>
//#include<cstdio>
//#include<cstring>
//#include<algorithm>
//using namespace std;
//
//const int N = 50;
//int n, m;
//int way[N];
//
//void dfs(int u, int start)
//{
//    if (u + n - start < m)return;
//
//    if (u == m + 1)
//    {
//        for (int i = 1; i <= m; i++)
//        {
//            printf("%d ", way[i]);
//        }
//        cout << endl;
//        return;
//    }
//
//    for (int i = start; i <= n; i++)
//    {
//        way[u] = i;
//        dfs(u + 1, i + 1);
//        way[u] = 0;
//    }
//}
//
//int main()
//{
//    cin >> n >> m;
//    dfs(1, 1);
//    return 0;
//}

//费解的开关
//#include<iostream>
//#include<cstring>
//#include<cstdio>
//#include<algorithm>
//
//using namespace std;
//
//const int N = 6;
//char g[N][N], backup[N][N];
//int dx[N] = { -1,1,0,0,0 }, dy[N] = { 0,0,-1,1,0 };
//
//void turn(int x, int y)
//{
//    for (int i = 0; i < 5; i++)
//    {
//        int a = x + dx[i], b = y + dy[i];
//        if (a < 0 || a >= 5 || b < 0 || b >= 5)
//        {
//            continue;
//        }
//        g[a][b] ^= 1;
//    }
//}
//
//int main()
//{
//    int n;
//    cin >> n;
//    while (n--)
//    {
//        for (int i = 0; i < 5; i ++ ) cin >> g[i];
//
//
//        int res = 10;
//
//        for (int op = 0; op < 32; op++)
//        {
//            memcpy(backup, g, sizeof g);
//
//            int step = 0;
//            for (int i = 0; i < 5; i++)
//            {
//                if (op >> i & 1)
//                {
//                    step++;
//                    turn(0, i);
//                }
//            }
//
//            for (int i = 0; i < 4; i++)
//            {
//                for (int j = 0; j < 5; j++)
//                {
//                    if (g[i][j] == '0')
//                    {
//                        step++;
//                        turn(i + 1, j);
//                    }
//                }
//            }
//
//            bool dark = false;
//            for (int i = 0; i < 5; i++)
//            {
//                if (g[4][i] == '0')
//                {
//                    dark = true;
//                    break;
//                }
//            }
//
//            if (!dark)res = min(res, step);
//            memcpy(g, backup, sizeof g);
//        }
//
//        if (res > 6)
//        {
//            cout << -1 << endl;
//        }
//        else
//        {
//            cout << res;
//        }
//
//    }
//    return 0;
//}
//

//#include<iostream>
//#include<cstdio>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//
//const int N = 10010;
//int n, m;
//int q[N];
//
//int main()
//{
//    cin >> n >> m;
//    for (int i = 0; i < n; i++)
//    {
//        cin >> q[i];
//    }
//
//    for (int i = 0; i < m; i++)
//    {
//        int k;
//        cin >> k;
//
//        int l = 0, r = n - 1;
//        while (l < r)
//        {
//            int mid = l + r >> 1;
//            if (q[mid] >= k)r = mid;
//            else l = mid + 1;
//        }
//
//        cout << r << ' ';
//
//
//        if (q[r] == k)
//        {
//            r = n - 1;
//            while (l < r)
//            {
//                int mid = l + r + 1 >> 1;
//                if (q[mid]<=k) l = mid;
//                else r = mid - 1;
//            }
//
//        }
//        else cout << r << endl;
//
//        cout << -1 - 1 << endl;
//    }
//    return 0;
//}
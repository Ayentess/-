//#include<iostream>
//#include<cstdio>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//const int N = 1010;
//
//int n, m;
//int a[N], s[N];
//
//int main()
//{
//    scanf("%d", &n);
//    for (int i = 0; i < n; i++)
//    {
//        scanf("%d", &a[i]);
//        s[i] = s[i - 1] + a[i];
//    }
//
//    while (m--)
//    {
//        int l, r;
//        scanf("%d%d", &l, &r);
//        printf("%d\n", s[r] - s[l - 1]);
//    }
//    return 0;
//}

//#include<iostream>
//#include<cstdio>
//#include<cstring>
//#include<algorithm>
//
//using namespace std;
//
//const int N = 1010;
//int n, m, q;
//int a[N][N];
//int s[N][N];
//
//int main()
//{
//    scanf("%d%d%d", &n, &m, &q);
//    for (int i = 0; i < n; i++)
//    {
//        for (int j = 0; j < m; j++)
//        {
//            scanf("%d", a[i][j]);
//            s[i][j] = s[i][j - 1] + s[i - 1][j] - s[i - 1][j - 1] + a[i][j];
//        }
//    }
//
//    while (q--)
//    {
//        int x1, y1, x2, y2;
//        scanf("%d%d%d%d", &x1, &y1, &x2, &y2);
//        printf("%d\n", s[x2][y2] - s[x1 - 1][y2] - s[x2][y1 - 1] + s[x1 - 1][y1 - 1]);
//    }
//    return 0;
//}
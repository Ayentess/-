//#include<iostream>
//#include<cstdio>
//#include<algorithm>
//#include<cstring>
//
//using namespace std;
//
//const int N = 100010;
//int n, m;
//int a[N], tr[N];
//
//int lowbit(int x)
//{
//    return x & -x;
//}
//
//void add(int x, int v)
//{
//    for (int i = x; i <= n; i += lowbit(i))
//    {
//        tr[i] += v;
//    }
//}
//
//int qurry(int x)
//{
//    int cnt = 0;
//    for (int i = 1; i != 0; i -= lowbit(i))
//    {
//        cnt += tr[i];
//    }
//    return cnt;
//}
//
//int main()
//{
//    scanf("%d%d", &n, &m);
//    for (int i = 1; i <= n; i++)
//    {
//        scanf("%d", &a[i]);
//    }
//    for (int i = 1; i <= n; i++)
//    {
//        add(i, a[i]);
//    }
//
//    while (m--)
//    {
//        int k, a, b;
//        scanf("%d%d%d", &k, &a, &b);
//        if (k == 0)
//        {
//            printf("%d\n", qurry(b) - qurry(a - 1));
//        }
//        else
//        {
//            add(a, b);
//        }
//    }
//    return 0;
//}

#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>

using namespace std;

const int N = 32009;

int tr[N], level[N];

int lowbit(int x)
{
    return x & -x;
}

void add(int x, int v)
{
    for (int i = x; i <= N; i += lowbit(i))
    {
        tr[i] += v;
    }
}

int sum(int x)
{
    int res = 0;
    for (int i = x; i != 0; i -= lowbit(i))
    {
        res += tr[i];
    }
    return res;
}

int main()
{

    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        int x, y;
        scanf("%d%d", &x, &y);
        x++;
        level[sum(x)]++;
        add(x, 1);

    }

    for (int i = 0; i < n; i++)
    {
        printf("%d\n", level[i]);
    }


}
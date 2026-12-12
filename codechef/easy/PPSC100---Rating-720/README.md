# PPSC100 - Rating 720

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Another Pattern Problem

Listen

Go ahead and practice another problem.

Given an integer $N$ - print a number pattern of height $N$.
Check the sample output given below.

### Sample 1:
Input
Output

```
5
```

```
1 
1 2 
1 2 3 
1 2 3 4 
1 2 3 4 5 
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T14:30:25.910Z  

```cpp
///   ***   ---         |||    ALLAHU AKBAR        |||   ---   ***   ///



#include<bits/stdc++.h>
using namespace std;


typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef pair<int,int> pii;
typedef pair<double, double> pdd;
typedef pair<ll, ll> pll;
typedef vector<pii> vii;
typedef vector<pll> vll;
typedef double dl;

#define endl '\n'
#define PB push_back
#define F first
#define S second
#define all(a) (a).begin(),(a).end()
#define rall(a) (a).rbegin(),(a).rend()
#define sz(x) (int)x.size()
#define nl cout<<endl
#define yes             cout<<"YES"<<'\n';
#define no              cout<<"NO"<<'\n';
#define fr(i,a,n) for(ll i=a;i<n;i++)
#define MAX(x)          *max_element(all(x));
#define MIN(x)          *min_element(all(x));
#define SUM(a)          accumulate(all(a),0LL);
#define clz(x)          __builtin_clz(x) /// count leading zeros of 32 bits.
                                         ///like 4=00000000....100(leading 29 ta)
#define ctz(x)          __builtin_ctz(x) ///count trailing zeros                                         
#define popcount(x)     __builtin_popcount(x)    ///count number of ones's(bits)

const double PI = acos(-1);
const double eps = 1e-9;
const int inf = 2000000000;
const ll infLL = 9000000000000000000;
#define MOD 1000000007

#define mem(a,b) memset(a, b, sizeof(a) )
#define sqr(a) ((a) * (a))

#define bismillah ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fraction() cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed,ios::floatfield);
#define file() freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);


ll gcd ( ll a, ll b ) { return __gcd ( a, b ); }
ll lcm ( ll a, ll b ) { return a * ( b / gcd ( a, b ) ); }


int dx[] = { 0, 0, +1, -1, -1,  +1, -1, +1 };
int dy[] = { +1, -1, 0, 0, -1, +1, +1, -1 };



void raihan()
{
    
    ll n;cin>>n;
    for(ll i=1;i<=n;i++)
    {
        for(ll j=i;j<=i;j++)
        {
            cout<<j<< " ";
        }
        nl;
    }
	
}



int main()
{
    bismillah;
    ll T=1;
    //cin>>T;
    for(ll tt=1;tt<=T;tt++)
    {
        raihan();
    }


    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/PPSC100)
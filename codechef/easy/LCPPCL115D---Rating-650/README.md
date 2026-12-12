# LCPPCL115D - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Print powers of 2

Listen

### Task

You have to print powers of $2$ from $2$ to $128$ in separate lines using a while loop:

- When using a loop you have to think about three things initialization, condition and update statement.
- So think about what we initialize the variable with? i.e., Where does the sequence start form?
- Think about what the condition will be? i.e., Till where is the sequence going?
- Also think about how the variable will be updating after every iteration. How the terms in the sequence are changing?
### Expected Output

```
2
4
8
16
32
64
128

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T14:04:47.740Z  

```c_cpp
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

    ll ans=1;
    while(ans<128)
    {
        
        ans *=2;
        cout<<ans<<endl;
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

[View on CodeChef](https://www.codechef.com/problems/LCPPCL115D)
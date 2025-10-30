#include <iostream>
#include <cmath>
#include <iomanip> 

using namespace std;

double S0(const int k, const int N)
{
    double s = 0;
    for (int i = k; i <= N; i++)
    {
        s += (sin (i) * cos (i)) / (1.0 + sin (1) * sin (i));
    }
    return s;
}

double S1(const int N, const int i) 
{
    if (i > N)
        return 0;
    else
        return (sin(i) * cos(i)) / (1.0 + sin(1) * sin(i)) + S1(N, i + 1);
}

double S2(const int k, const int i) 
{
    if (i < k)
        return 0;
    else
        return (sin(i) * cos(i)) / (1.0 + sin(1) * sin(i)) + S2(k, i - 1);
}

double S3(const int N, const int i, double t) 
{
    t = t + (sin(i) * cos(i)) / (1.0 + sin(1) * sin(i));
    if (i >= N)
        return t;
    else
        return S3(N, i + 1, t);
}

double S4(const int k, const int i, double t) 
{
    t = t + (sin(i) * cos(i)) / (1.0 + sin(1) * sin(i));
    if (i <= k)
        return t;
    else
        return S4(k, i - 1, t);
}


int main()
{
    int N, k;

    cout << "N = ";
    cin >> N;
    cout << "k = ";
    cin >> k;
   
    cout << fixed << setprecision(10);

   
    cout << "---------------------------------------" << endl;
    cout << "(iter) S0 = " << S0(k, N) << endl;

    
    cout << "(rec up ++) S1 = " << S1(N, k) << endl;

   
    cout << "(rec up --) S2 = " << S2(k, N) << endl;

   
    cout << "(rec down ++) S3 = " << S3(N, k, 0) << endl;

 
    cout << "(rec down --) S4 = " << S4(k, N, 0) << endl;

    return 0;
}
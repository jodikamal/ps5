#include<iostream>
using namespace std;
int main()
{
    const double pi = 3.141592653;
    double R;
    cin>> R;
    if (R>=1 && R<=1000)
    {
        double area = pi * R * R;
        cout << area << endl;
    }

}
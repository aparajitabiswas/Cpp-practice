#include<bits/stdc++.h>
using namespace std;
#define Max_Iteration 15

double func(double x)
{
    return 5*exp(-x) - 2;
}
void False_Position(double a, double b)
{
    if(func(a)*func(b) >= 0)
    {
        cout<<"You have not assumed right a and b "<<endl;
        return;
    }
    double x = a;
    for (int i=0; i < Max_Iteration ; i++)
    {
        x = (a*func(b) - b*func(a))/ (func(b) - func(a));
        cout  << " a=" << a<< " f(a)=" << func(a) << " b=" << b << " f(b)=" << func(b) << " x=" << x << " f(x)=" << func(x)<<endl;
       
        if (func(x)==0)
            break;

        else if (func(x)*func(a) < 0)
            b = x;

        else
            a = x;
    }
    cout << "The value of root is : " << x;
}

int main()
{
double a =0, b = 2;
False_Position(a, b);
return 0;
}

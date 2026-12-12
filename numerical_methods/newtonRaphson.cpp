#include<bits/stdc++.h>
using namespace std;
double f(double x){
    return (x*x -4*x -10);
}
double f_der(double x){
        return (2*x -4);
}
int main()
{
    double x0=5,x1,f1;
    double error=0.0002;
    do{
        if(f_der(x0)==0.0){
            cout<<"mathematical error"<<endl;
            return 0;
        }
        else{
            x1=x0-(f(x0)/f_der(x0));
            f1=f(x1);
            x0=x1;
             cout<< x0<<endl;
        }
    }while(abs(f1)>error);
    return 0;
}

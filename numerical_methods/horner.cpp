//horner
#include<bits/stdc++.h>
using namespace std;
double f(double x){
    double arr[3]={-10,-4,1};
    double result=arr[2];
    for(int i=1;i>=0;i--){
        result=(result*x)+arr[i];
    }
    return result;
}
int main(){
    cout<<fixed<<setprecision(8);
    double x0,x1,x2;
    cin>>x0>>x1;
    double error=0.000001,err;
    do{
         if (abs(f(x1)-f(x0))< 1e-15)
        {
            cout << "Mathematical Error";
            return 0;
        }
        x2 = (x1-((f(x1)*(x1-x0))/(f(x1)-f(x0))));
        err=abs((x2-x1)/x2);
        x0=x1;
        x1=x2;
        cout<<x2<<endl;
    }while( err> error);
    return 0;
}

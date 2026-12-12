#include<bits/stdc++.h>
using namespace std;
double f(double x){
    double a[]={-6.0,11.0,-3.0,-3.0,1.0};
    double result= a[4];
    for(int i=3; i>=0; i--){
        result= result*x + a[i];
    }
    return result;
}
double searchInterval(){
    double a[]={-6.0,11.0,-3.0,-3.0,1.0};
    double result=sqrt(((a[3]/a[4])*(a[3]/a[4]))-(2*(a[2]/a[4])));
    return result;
}
int main(){
        double a,b,x1, x2, x0,err,error=0.000002,ds=0.1,prev_root;
        b= searchInterval();
        a=0-b;
        x1=a;
        x2=a+ds;
        while(x2<=b){
            err=100;
            prev_root=x1;
            if(f(x1)*f(x2)<0){
                while(err>=error){
                    x0=(x1+x2)/2;
                    err=abs(prev_root - x0);
                    if(f(x0)==0)
                        break;
                    else if(f(x0)*f(x1)<0){
                        x2=x0;
                    }
                    else{
                        x1=x0;
                    }
                    prev_root=x0;
                }
                cout<<"Value of root: "<<x0<<endl;
            }
            x1=x2;
            x2=x1+ds;
        }
}

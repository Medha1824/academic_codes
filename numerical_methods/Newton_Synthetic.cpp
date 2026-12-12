#include<bits/stdc++.h>
using namespace std;
double f(double x,double a[],int deg){
   // double a[]={-16.0, 16.0, 0, -4.0, 1.0};
    double result= a[deg];
    for(int i=deg-1;i>=0;i--){
        result= result*x + a[i];
    }
    return result;
}
double f_der(double x, double a[], int deg){
    double result = deg * a[deg];
    for(int i=deg-1; i>=1; i--){
        result = result*x + i*a[i];
    }
    return result;
}
double search_interval(){
    double a[]={-16.0, 16.0, 0, -4.0, 1.0};
     double result=sqrt(((a[3]/a[4])*(a[3]/a[4]))-(2*(a[2]/a[4])));
    return result;
}
int main(){
    cout<<fixed<<setprecision(10);
   double arr[]={-16.0, 16.0, 0, -4.0, 1.0};
    int deg=4;
    double a,b,x0, x1,prev, err,error=0.0001;
    b=search_interval();
    a=0-b;
    cout<<"Search Interval: ["<<a<<","<<b<<"]"<<endl;
    while(deg>1){
            int i=0;
            err=100.0;
           x0=b;
        while(err>=error && i<100){
            i++;
                if(abs(f_der(x0,arr,deg))< 1e-15){
                    cout<<"mathematical Error"<<endl;
                   return 0;
                }
                else{
                    x1=x0-(f(x0,arr,deg)/f_der(x0,arr,deg));
                }
                err=abs(x0-x1);
                x0=x1;
        }
        cout<<"root "<<x0<<endl;
        vector<double>brr(deg);
        brr[deg-1]=arr[deg];
        for(int i=deg-1;i>0;i--){
            brr[i-1]=brr[i]*x0+arr[i];
        }
       for(int i=0;i<deg;i++){
        arr[i]=brr[i];
       }
        deg--;
        }
    cout<< "root"<< 0-(arr[0]/arr[1])<<endl;
}

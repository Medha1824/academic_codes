#include<bits/stdc++.h>
using namespace std;
double f(double x){
 return (sqrt(x+1)-x-0.5);
}

int main(){
    cout<<fixed<<setprecision(6);
    double a=0;
    double b=1;
    double x, y=0;
    double error=100;
    double ab;
    string update;
    char sign;
    if(f(a)*f(b)>0)
        cout<<"Interval needs to be changed";
    else{
        int i=0;
        cout<<"======================================================================================================================="<<endl;
        cout<<right
                    <<setw(4)<<"No|"
                    <<setw(12)<<"a|"
                    <<setw(12)<<"b|"
                    <<setw(12)<<"f(a)|"
                    <<setw(12)<<"f(b)|"
                    <<setw(12)<<"x0|"
                    <<setw(12)<<"f(x0)|"
                    <<setw(4)<<"sign|"
                    <<setw(12)<<"abs Error|"
                    <<setw(12)<<"Interval|"
                    <<setw(10)<<"Update"<<endl;
        cout<<"======================================================================================================================="<<endl;
        while(error>=0.00001){
            i++;
            ab=abs(a-b);
            x=((a+b)/2);
            if(f(x)<0)
                sign='-';
            else
                sign='+';
                    cout<<right
            <<setw(3)<<i<<"|"
                    <<setw(11)<<a<<"|"
                    <<setw(11)<<b<<"|"
                    <<setw(11)<<f(a)<<"|"
                    <<setw(11)<<f(b)<<"|"
                    <<setw(11)<<x<<"|"
                    <<setw(11)<<f(x)<<"|"
                    <<setw(3)<<sign<<"|";
            if(f(a)*f(x)<0){
                b=x;
                update="Upper";
            }
            else if(f(b)*f(x)<0){
                a=x;
                  update="Lower";
            }
            else{
                cout<<"Exact";
            }
            error=abs(x-y);
            y=x;
            cout<<right
             <<setw(11)<<error<<"|"
                    <<setw(11)<<ab<<"|"
                    <<setw(10)<<update<<endl;
        }
        cout<<"Final root(approx): "<<setprecision(7)<<x<<endl;
        cout<<"Total iterations: "<<i<<endl;
    }
}

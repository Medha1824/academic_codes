//secant
#include<bits/stdc++.h>
using namespace std;
double f(double x){
    return (x*x -4*x -10);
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

//#include<bits/stdc++.h>
//using namespace std;
//double f(double n){
//    double result;
//    double a[5]={6.0/4.0, -5.0/4.0, 7.0/4.0, -9.0/4.0, 1.0/2.0 };
//    result=a[4];
//    for (int i=3;i>=0;i--){
//        result=((result*n)+a[i]);
//    }
//    return result;
//}
//
//int main()
//{
//    cout<<fixed<<setprecision(6);
//    double n0,n1,n2,e=0.000001,err;
//    int counts=0;
//    n0=-((-9.0/4.0)/(2*1.0/2.0));
//    n1=n0+0.5;
//    cout<<"Initial guess: "<<n0<<endl;
//    cout<<right<<setw(4)<<"No"
//                                <<setw(12)<<"n0"
//                                <<setw(12)<<"n1"
//                                <<setw(12)<<"f(n0)"
//                                <<setw(12)<<"f(n1)"
//                                <<setw(12)<<"n2"
//                                <<setw(12)<<"f(n2)"
//                                <<setw(16)<<"Sign f(n2)"
//                                <<setw(16)<<"Abs error"<<endl;
//                    do{
//                         if(abs(f(n0)-f(n1))<1e-15){
//                                    cout<<"Mathematical error"<<endl;
//                                    return 0;
//                                }
//                                counts++;
//                            cout<<right<<setw(4)<<counts
//                            <<setw(12)<<n0
//                            <<setw(12)<<n1
//                            <<setw(12)<<f(n0)
//                            <<setw(12)<<f(n1);
//                                n2=n1-((f(n1)*(n1-n0))/(f(n1)-f(n0)));
//                                err=abs(n2-n1);
//                                 cout<<right
//                                  <<setw(12)<<n2
//                                <<setw(12)<<f(n2);
//                                if(f(n2)<0)
//                                         cout<<right<<setw(16)<<'-';
//                                else
//                                         cout<<right<<setw(16)<<'+';
//                                         if(counts==1)
//                                            cout<<right<<setw(16)<<"N/A"<<endl;
//                                         else
//                                            cout<<right<<setw(16)<<err<<endl;
//                                n0=n1;
//                                n1=n2;
//                    }while(abs(err)>e);
//                   cout<<"Iterations: "<<counts<<endl;
//                   cout<<"root is: "<<n2<<endl;
//}

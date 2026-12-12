//fixed point
#include<bits/stdc++.h>
using namespace std;
double f(double x){
    return (x*x -4*x -10);
}
double g(double x){
    return((4*x +10)/x);
}
int main(){
     cout<<fixed<<setprecision(8);
        double x0,x1;
        cin>>x0;
        double error=0.000001;
        int N, step=1;
        cin>>N;
        do{
            x1=g(x0);
            step++;
            if(step>N){
                cout<<"Not convergent";
                return 0;
            }
            cout<<x1<<endl;
            x0=x1;
        }while(abs(f(x0))>error);

}

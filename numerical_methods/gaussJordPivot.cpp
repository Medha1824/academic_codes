#include<bits/stdc++.h>
using namespace std;
vector<vector<double>>a;
vector<double>b;
vector<double>x;
int n;
void printDiagonal(){
     for(int i=0; i<n; i++){
        for(int j=0;j<n;j++){
                if(abs(a[i][j])< 1e-9) cout<<"0 ";
                else cout<<a[i][j]<<" ";
        }//j
        cout<< " : ";
       if(abs(b[i])< 1e-9) cout<<"0 ";
                else
                    cout<<b[i]<<endl;
    }
}
void printSolution(){
    cout<<endl;
    for(int i=0; i<n; i++){
        cout<< b[i]<< "\t";
    }
}
void GaussJordan(){
    for(int i=0; i<n; i++){
        int maxR = i;
        for(int j = i+1; j < n; j++){
             if(fabs(a[j][i]) > fabs(a[maxR][i]))
                maxR = j;
        }//j
        swap(a[maxR], a[i]);
        swap(b[maxR], b[i]);
        if(fabs(a[i][i]) < 1e-9){
            cout << "No non-zero pivot found.";
            return ;
         }
        double normalized= a[i][i];
        for(int k=0; k<n; k++){
            a[i][k] = a[i][k] / normalized;
        }//k
        b[i]= b[i]/normalized;
        for(int j=0; j<n; j++){
            if(i != j){
                    double pivot= a[j][i] / a[i][i];
                for(int k=0; k<n; k++){
                    a[j][k] = a[j][k] -(pivot * a[i][k]);
                }
                b[j]= b[j] - b[i]*pivot;
            }
        }//j
    }//i
    printDiagonal();
    printSolution();
}

int main(){
    cin >>n;
    a=vector<vector<double>>(n, vector<double>(n,0));
    b=vector<double>(n,0);
    x=vector<double>(n,0);
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>> a[i][j];
        }
    }
    for(int i=0; i<n; i++){
        cin>>b[i];
    }
    cout<<"Applying Gauss Jordan we get: "<<endl;
    GaussJordan();
}


/*
3
2 4 6
4 5 6
3 1 -2
18
24
4
*/


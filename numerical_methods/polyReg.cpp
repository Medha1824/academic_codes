#include <bits/stdc++.h>
using namespace std;

const int MAX = 100;

int nData;
int degree;
double px[MAX], py[MAX];

double sumX[MAX];
double sumY[MAX];

int n;
double a[MAX][MAX];
double b[MAX];
double x[MAX];

void CalculateSum()
{
    sumX[0] = nData;

    for (int i = 1; i <= 2 * degree; i++){
        sumX[i] = 0.0;
        for (int j = 0; j < nData; j++)
        {
            sumX[i] += pow(px[j], i);
        }
    }
     for (int i = 0; i <= degree; i++)
    {
        sumY[i] = 0.0;
        for (int j = 0; j < nData; j++)
        {
            sumY[i] +=  py[j] * pow(px[j], i);
        }
    }
}

void SetMatrix()
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            a[i][j] = sumX[i + j];
        }
        b[i] = sumY[i];
    }
}

void ForwardElimination()
{
    double pivot;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            pivot = a[j][i] / a[i][i];
            for (int k = 0; k < n; k++)
            {
                a[j][k] = a[j][k] - pivot * a[i][k];
            }
            b[j] = b[j] - b[i] * pivot;
        }
    }
}

void BackwardSubtitution()
{
    double sum;
    for (int i = n - 1; i >= 0; i--)
    {
        sum = 0;
        for (int j = n - 1; j > i; j--)
        {
            sum += a[i][j] * x[j];
        }
        x[i] = (b[i] - sum) / a[i][i];
    }

    for (int i = 0; i < n; i++)
    {
        cout << x[i] << "   ";
    }
    cout << endl;
}


void GaussElimination(){
    ForwardElimination();
    BackwardSubtitution();
}

double Evaluate(double value){
    double sum = 0.0;
    for (int i = 0; i < n; i++){
        sum += x[i] * pow(value, i);
    }
    return sum;
}

int main(){
    cin >> nData;
    for (int i = 0; i < nData; i++)
    {
        cin >> px[i];
        cin >> py[i];
    }
    cin >> degree;
    n = degree + 1;

    CalculateSum();
    SetMatrix();
    GaussElimination();

    double value;
    cin >> value;
    cout << Evaluate(value) << endl;

    return 0;
}
/*
5
1 2
2 5
3 10
4 17
5 26
2
6
*/
#include <iomanip>
#include <iostream>
using namespace std;
double ATM( int a ,double b){
if ( a+0.50 <= b && a % 5==0)
b = b-(a+0.50);
return b;
}
int main() {
int a;
double b;
cin>>a>>b;
cout<<fixed<<setprecision(2)<<ATM(a,b);
}

#include <iostream>
using namespace std;
int Sum(int x,int y){
    int sum =x+y;
    return sum;
}
int main(){
    int x,y;
    cin >> x >> y;
    int sum = Sum(x,y);
    cout << sum;
}
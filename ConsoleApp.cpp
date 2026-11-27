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
    int raz = x - y; //Добавлена разность
    cout << sum;
    cout << raz; //Вывод разности
}
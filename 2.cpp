#include <iostream>
#include <cmath>
using namespace std;

double js(double a, double b, double c) {
    if (a + b <= c || a + c <= b || b + c <= a) {
        return -1;
    }
    double s = (a + b + c) / 2;
    return sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    double s1, s2, s3;
    cout << "请输入三角形的三条边：";
    cin >> s1 >> s2 >> s3;
    double S = js(s1, s2, s3);
    if (S == -1) {
        cout << "输入的三条边不能构成三角形。" << endl;
    }
    else {
        cout << "三角形的面积是：" << S << endl;
    }

    return 0;
}
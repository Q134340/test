#include <iostream>
using namespace std;
int main()
{
	int n;
	cout << "输入:" << endl;
	cin >> n;
	double s = 0;
	int a = 1;
	for (int i = 1; i <= n; i++)
	{
		s+ = a * 1.0 / (2 * i - 1);
		a = -a;
	}
	double p = s * 4;
	cout << "Π的近似值为：" << p<<endl;
	return 0;
}
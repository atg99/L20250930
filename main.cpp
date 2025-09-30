#include <iostream>

using namespace std;

int main()
{
	long long XOR = 0;
	int N;
	cin >> N;
	for (int i = 0; i < N; i++)
	{
		unsigned long long int Num;
		unsigned long long int MaxNum = pow(2, 63);
		cout << MaxNum;
		cin >> Num;
		if (1 > Num || Num >= MaxNum)
		{
			break;
		}

		for (int i = 1; i <= 63; i++)
		{
			unsigned long long int pow2 = pow(2, i);
			if (pow2 >= Num)
			{
				cout << pow2 << endl;
				XOR = XOR ^ pow2;
				break;
			}
		}
		
	}
	
	cout << XOR;
	return 0;
}

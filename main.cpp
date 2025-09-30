#include <iostream>

using namespace std;

int main()
{
	unsigned long long XOR = 0;
	unsigned long long int MaxNum = 1ULL << 63;
	//cout << MaxNum << endl;
	int N;
	cin >> N;
	for (int i = 0; i < N; i++)
	{
		unsigned long long int Num;
		
		cin >> Num;
		if (1 > Num || Num >= MaxNum)
		{
			break;
		}

		for (int j = 1; j <= 63; j++)
		{
			unsigned long long int pow2 = 1ULL << j;
			if (pow2 >= Num)
			{
				//cout << pow2 << endl;
				XOR = XOR ^ pow2;
				break;
			}
		}
		
	}
	cout << XOR;
	return 0;
}

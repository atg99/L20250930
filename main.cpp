#include <iostream>
//#include <vector>

using namespace std;

int main()
{
	//vector<int> NPOTs;
	long long XOR = 0;
	
	for (int i = 0; i < 262144; i++)
	{
		int Num;
		cin >> Num;
		if (1 > Num || Num >= 100000000000000000)
		{
			break;
		}

		for (int i = 1; i <= 100; i++)
		{

			if ((1 << i) >= Num)
			{
				cout << (1 << i) << endl;
				XOR = XOR ^ (1 << i);
				break;
			}
		}
		
	}
	
	cout << XOR;
	return 0;
}

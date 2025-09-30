#include <iostream>

using namespace std;

int GetNPOT(int Num);

int main()
{
	int NPOTs[3];
	int XOR = 0;
	for (int i = 0; i < 3; i++)
	{
		int Num;
		cin >> Num;
		XOR = XOR ^ GetNPOT(Num);
	}
	
	cout << XOR;
	return XOR;
}

int GetNPOT(int Num)
{
	for (int i = 1; i <= 100; i++)
	{
		int pow2 = pow(2, i);
		if ((pow2) >= Num)
		{
			cout << pow2 << endl;
			return pow2;
		}
	}
	return 0;
}
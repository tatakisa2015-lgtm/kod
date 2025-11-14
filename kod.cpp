// kod.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int main()
{
	setlocale(LC_ALL, "ru");

	int count = 0;
	cout << "Комбинации 3-х значного кода: " << endl;

	for (int i = 0; i <= 9; i++)
	{
		for (int j = 0; j <= 9; j++)
		{
			for (int k = 0; k <= 9; k++)
			{
				if (i != j && i != k && j != k)
				{
					cout << i << j << k << "";
					count++;
				}
			}
		}
	}
	int min = count * 3 / 60;
	

	cout << "Всего комбинаций: " << count << endl;
	cout << "Время для открытия чемодана в худшем случае, в минутах: " << min << endl;

	return 0;
}



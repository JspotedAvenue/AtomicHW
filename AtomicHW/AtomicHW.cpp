#include <iostream>
#include <atomic>

using namespace std;

const int SIZE = 10;
int arr[SIZE];                
atomic<int> counter = 0;    


void countEven()
{
    counter = 0;

    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] % 2 == 0)
        {
            counter++;
        }
    }

    cout << "Четных элементов: " << counter << endl;
}

    void countNegative()
{
    counter = 0;

    for (int i = 0; i < SIZE; i++)
    {
        if (arr[i] < 0)
        {
            counter++;
        }
    }

    cout << "Отрицательных элементов: " << counter << endl;
}

int main()
{
    cout << "Введи " << SIZE << " чисел от -20 до 20:\n";

    for (int i = 0; i < SIZE; i++)
    {
        cin >> arr[i];
    }

    cout << "Массив: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl << endl;

    countEven();
    countNegative();

    return 0;
}
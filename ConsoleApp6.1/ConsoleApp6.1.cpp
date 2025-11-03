#include <iostream>
#include <ctime>
#include <iomanip> 

using namespace std;

const int N = 24;
const int MIN_VAL = -15;
const int MAX_VAL = 75;

int Count_Iter(int* arr, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if ((arr[i] % 2 == 0) && (arr[i] <= 0))
        {
            count++;
        }
    }
    return count;
}

int Sum_Iter(int* arr, const int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        if ((arr[i] % 2 == 0) && (arr[i] <= 0))
        {
            sum += arr[i];
        }
    }
    return sum;
}

int main()
{
    srand(static_cast<unsigned int>(time(NULL)));

    int b[N];

    cout << "Laboratorna robota 6.1. Var8 (ITERATSIYNYY)\n";
    cout << "Kryteriy: 'Vsi parni, krim dodatnykh'\n\n";

    for (int i = 0; i < N; i++)
    {
        b[i] = rand() % (MAX_VAL - MIN_VAL + 1) + MIN_VAL;
    }

    cout << "Masyv b[" << N << "]:\n[ ";
    for (int i = 0; i < N; i++)
    {
        cout << setw(4) << b[i] << " ";
        if ((i + 1) % 8 == 0)
        {
            cout << "\n  ";
        }
    }
    cout << "]\n\n";

    cout << "[Iteratsiynyy metod]\n";
    cout << "  Kilkist elementiv: " << Count_Iter(b, N) << "\n";
    cout << "  Suma elementiv:      " << Sum_Iter(b, N) << "\n\n";

    return 0;
}
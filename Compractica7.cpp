// Compractica7.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

using namespace std;

void inputMatrix(int a[10][10], int N)
{
    cout << "Enter Matrix:" << endl;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> a[i][j];
        }
    }
}

int findMaxBelow(int** a, int N)
{
    int max = a[1][0];

    for (int i = 1; i < N; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (a[i][j] > max)
            {
                max = a[i][j];
            }
        }
    }
    return max;
}

int findSum(int** a, int N, int maxBelow)
{
    int S = 0;

    for (int i = 0; i < N; i++)
    {
        for (int j = i; j < N; j++)
        {
            if (a[i][j] > maxBelow)
            {
                S = S + a[i][j];
            }
        }
    }

    return S;
}

int main()
{
   int N;

   cout<<"N = ";
   cin >> N;

   while (N < 2 || N > 10)
   {
       cout << "Vvedit N vid 2 do 10: ";
       cin >> N;
   }

   const int MAX = 10;
   int a[MAX][MAX];

   inputMatrix(a, N);

   int** b = new int* [N];

   for (int i = 0; i < N; i++)
   {
       b[i] = new int[N];
   }
   for (int i = 0; i < N; i++)
   {
       for (int j = 0; j < N; j++)
       {
           b[i][j] = a[i][j];
       }
   }

   int maxBelow = findMaxBelow(b, N);
   int S = findSum(b, N, maxBelow);

   cout << "Sum = " << S << endl;
   for (int i = 0; i < N; i++)
   {
       delete[] b[i];
   }
   delete[] b;

}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.

#include <cstdio>
#include <cstdlib>
#include <ctime>

using namespace std;

bool P(int x, int i)
{
    return x % 2 == 0 || i % 8 != 0;
}

void CreateI(int c[], int n)
{
    for (int i = 0; i < n; i++)
        c[i] = 5 + rand() % 86;
}

void PrintI(int c[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%4d", c[i]);
    printf("\n");
}

int CountI(int c[], int n)
{
    int k = 0;
    for (int i = 0; i < n; i++)
        if (P(c[i], i))
            k = k + 1;
    return k;
}

int SumI(int c[], int n)
{
    int s = 0;
    for (int i = 0; i < n; i++)
        if (P(c[i], i))
            s = s + c[i];
    return s;
}

void ZeroI(int c[], int n)
{
    for (int i = 0; i < n; i++)
        if (P(c[i], i))
            c[i] = 0;
}

void PrintResult(int k, int s)
{
    printf("Кількість: %d\nСума: %d\n", k, s);
}

int main()
{
    srand(time(0));
    int n = 25;
    int c[25];

    CreateI(c, n);
    printf("Початковий масив:\n");
    PrintI(c, n);

    int k = CountI(c, n);
    int s = SumI(c, n);
    ZeroI(c, n);

    PrintResult(k, s);
    printf("Модифікований масив:\n");
    PrintI(c, n);
    return 0;
}

#include <cstdio>
#include <cstdlib>
#include <ctime>

using namespace std;

bool P(int x, int i)
{
    return x % 2 == 0 || i % 8 != 0;
}

void CreateR(int c[], int n, int i = 0)
{
    if (i == n)
        return;
    c[i] = 5 + rand() % 86;
    CreateR(c, n, i + 1);
}

void PrintR(int c[], int n, int i = 0)
{
    if (i == n)
    {
        printf("\n");
        return;
    }
    printf("%4d", c[i]);
    PrintR(c, n, i + 1);
}

int CountR(int c[], int n, int i = 0)
{
    if (i == n)
        return 0;
    int k = 0;
    if (P(c[i], i))
        k = 1;
    return k + CountR(c, n, i + 1);
}

int SumR(int c[], int n, int i = 0)
{
    if (i == n)
        return 0;
    int s = 0;
    if (P(c[i], i))
        s = c[i];
    return s + SumR(c, n, i + 1);
}

void ZeroR(int c[], int n, int i = 0)
{
    if (i == n)
        return;
    if (P(c[i], i))
        c[i] = 0;
    ZeroR(c, n, i + 1);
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

    CreateR(c, n);
    printf("Початковий масив:\n");
    PrintR(c, n);

    int k = CountR(c, n);
    int s = SumR(c, n);
    ZeroR(c, n);

    PrintResult(k, s);
    printf("Модифікований масив:\n");
    PrintR(c, n);
    return 0;
}

#include <stdio.h>

int gcd(int a, int b)
{
    if(b == 0)
        return a;

    return gcd(b, a % b);
}

int lcm(int a, int b)
{
    if(a == 0 || b == 0)
        return 0;

    return (a / gcd(a, b)) * b;
}

int main()
{
    int a, b, c, result;

    printf("Enter three positive numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    result = lcm(lcm(a, b), c);

    printf("LCM of three numbers = %d", result);

    return 0;
}
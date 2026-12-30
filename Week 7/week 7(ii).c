#include <stdio.h>

long long factorial(int n);

int main()
{
int n;
long long fact;

printf("Enter a number: ");  
scanf("%d", &n);  

  
fact = factorial(n);  

printf("Factorial of %d is %lld", n, fact);  

return 0;

}

long long factorial(int n)
{
int i;
long long f = 1;

for(i = 1; i <= n; i++)  
{  
    f = f * i;  
}  

return f;

}
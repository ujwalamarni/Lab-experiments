#include <stdio.h>

int main()
{
    int n, i, carry=1;
    char binary[20], ones[20], twos[20];

    printf("Enter number of bits: ");
    scanf("%d",&n);

    printf("Enter binary number: ");
    scanf("%s",binary);

    for(i=0;i<n;i++)
    {
        if(binary[i]=='0')
            ones[i]='1';
        else
            ones[i]='0';
    }
    ones[n]='\0';

    printf("1's complement: %s",ones);

    for(i=n-1;i>=0;i--)
    {
        if(ones[i]=='1' && carry==1)
            twos[i]='0';
        else if(ones[i]=='0' && carry==1)
        {
            twos[i]='1';
            carry=0;
        }
        else
            twos[i]=ones[i];
    }

    twos[n]='\0';

    printf("\n2's complement: %s",twos);

    return 0;
}
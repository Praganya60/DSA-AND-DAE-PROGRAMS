#include<stdio.h>
void towers(int, char, char, char);

void main()
{
    int n;
    printf("Enter the number of disks: ");
    scanf("%d", &n);
    printf("The sequence of moves involved in the tower of hanoi are:\n");
    towers(n, 'A', 'C', 'B');

}

void towers(int n, char from, char to, char aux)
{
         if(n==1){
        printf("\n Move disk 1 from %c to %c", from, to);
     return 0;
     }

towers(n-1, from, aux, to);
printf("\n Move disk %d from %c to %c", n, from, to);
towers(n-1, aux, to, from);
}

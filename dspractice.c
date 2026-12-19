# include<stdio.h>

int main(){
    printf("Hello Prateek");
    
printf("\n");

    int var=10;
    var=20;
    printf("%d\n", var);

    int a, b;
    printf("\nEnter the Number :");
    scanf("%d", &a);
     printf("Enter the Number :");
    scanf("%d", &b);
    

    printf("Addition of a+b=  %d\n",a+b);
    printf("Multiplication of a*b=  %d\n",a*b);
    printf("Division of a/b=  %d\n",a/b);
    printf("Percentage of a%b= %d\n",a%b);

    int c=5;
    c++;
    int d=5;
    d--;
    printf("c=%d",c);
    printf("d = %d", d);
    return 0;
}
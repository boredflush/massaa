#include <stdio.h> 
 
int divmassa (int n1,int n2){
    float m;
   m= (n1 % n2);
 return m;
}
int main()
{   
    int n1,n2;
    float md;
    printf("digite num1:");
 scanf("%d",&n1);
    printf("digite num2:");
scanf("%d",&n2);

    md= divmassa(n1,n2);
    
printf("sua nota foi %f",md);


    return 0;
}
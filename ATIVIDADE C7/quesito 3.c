#include <stdio.h> 
 
int divmassa (int n1,int n2, int n3){
    float m;
        if (n1>=n2){
        m=n1;
            if(n1<=n3){
            m=n3;}
            
        }else{
            
        m=n2;
        if(n2<=n3){
        m=n3;
        }
    }
 return m;
}
int main()
{   
    int n1,n2,n3;
    float md;
    printf("digite num1:");
 scanf("%d",&n1);
    printf("digite num2:");
scanf("%d",&n2);
 printf("digite num3:");
scanf("%d",&n3);
    md= divmassa(n1,n2,n3);
    
printf("o maior foi: %f",md);


    return 0;
}
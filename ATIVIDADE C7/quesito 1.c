#include <stdio.h> 
 
    int mediagrandao (float n1,float n2,float n3){
        float m;
  m= (n1+n2+n3)/3;
 return m;
}
int main()
{   
    float n1,n2,n3,md;
    printf("digite nota 1:");
 scanf("%f",&n1);
    printf("digite nota 2:");
scanf("%f",&n2);
    printf("digite nota 3:");
scanf("%f",&n3);

    md= mediagrandao(n1,n2,n3);
    
printf("sua nota foi %f",md);


    return 0;
}
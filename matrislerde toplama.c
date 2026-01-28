#include <stdio.h>
#include <stdlib.h>

int main()
{
int dizi1[2][2],dizi2[2][2],i,j,toplam[2][2];

printf("dizi1'in elemanlarini giriniz:\n");
for(i=0;i<2;i++){
for(j=0;j<2;j++){
printf("[%d][%d]: ",i,j);
scanf("%d",&dizi1[i][j]);
}
}

printf("\ndizi1'in elemanlari:\n");
for(i=0;i<2;i++){
for(j=0;j<2;j++){
printf("%d ",dizi1[i][j]);
}
printf("\n");
}

printf("\ndizi2'in elemanlarini giriniz:\n");
for(i=0;i<2;i++){
for(j=0;j<2;j++){
printf("[%d][%d]: ",i,j);
scanf("%d",&dizi2[i][j]);
}
}

printf("\ndizi2'in elemanlari:\n");
for(i=0;i<2;i++){
for(j=0;j<2;j++){
printf("%d ",dizi2[i][j]);
}
printf("\n");
}

printf("\ntoplam matris:\n");
for(i=0;i<2;i++){
for(j=0;j<2;j++){
toplam[i][j]=dizi1[i][j]+dizi2[i][j];
printf("%d ",toplam[i][j]);
}
printf("\n");
}

    return 0;
}

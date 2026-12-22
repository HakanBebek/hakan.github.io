#include<stdio.h> 
main() 
{ 
} 
int vize, final; 
float ort; 
printf("Vize: "); scanf("%d",&vize); 
printf("Final: "); scanf("%d",&final); 
ort=vize*0.4+final*0.6; 
if(ort>=60) 
printf("%.2f ortalama ile dersten gecti.",ort); // 65.123 --> 65.12 
else 
printf("%.2f ortalama ile dersten kaldi!",ort);
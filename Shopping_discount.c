#include<stdio.h>
int main(){
  float amount,discount,finalamount;
  printf("Enter a amount");
  scanf("%f",&amount);
  if(amount<0){
  printf("Invalid amount");
  }
  else if(amount>=5000){
  discount = amount*20/100;
  finalamount = amount-discount;
  printf("finalamount =%.2f",finalamount);
  }
  else if(amount>=3000){
  discount = amount*10/100;
  finalamount = amount-discount;
  printf("finalamount =%.2f",finalamount);
  }
  else if(amount>=1000){
  discount = amount*5/100;
  finalamount = amount-discount;
  printf("finalamount =%.2f",finalamount);
  }
  else{
    printf("No discount");
  }
  return 0;
}

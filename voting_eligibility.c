#include<stdio.h>
int main(){
  int age;
  printf("Enter a age");
  scanf("%d",&age);
  if(age>=18){
  printf("eligible for voting");
  }
  else if(age<=0){
  printf("not eligible for voting");
  }
  else{
  printf("invalid age");
  }
  return 0;
}

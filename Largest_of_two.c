#include<stdio.h>
int main(){
  int a,b;
  printf("enter two number");
  scanf("%d %d", &a, &b);
  if(a>b){
  printf("a is largest");
  }
    else if(b>a){
      printf("b is largest");
    }
  else{
printf("both numbers are equal");
  }
  return 0;
}

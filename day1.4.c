#include <stdio.h>
typedef struct Complex{
  int real_part;
  int imaginary_part;
} Complex;
Complex complex_add(Complex c1, Complex c2){
  Complex ans;
  ans.real_part = c1.real_part + c2.real_part;
  ans.imaginary_part = c1.imaginary_part + c2.imaginary_part;
  return ans;
}
void complex_multiply(Complex *c1, Complex *c2, Complex *result){
  result->real_part = (c1->real_part * c2->real_part) - (c1->imaginary_part * c2->imaginary_part);
  result->imaginary_part = (c1->real_part * c2->imaginary_part) + (c1->imaginary_part * c2->real_part);
}

int main(){
  Complex c1, c2, c3;
  printf("Enter complex number 1 (real and imaginary parts): ");
  scanf("%d %d", &c1.real_part, &c1.imaginary_part);

  printf("Enter complex number 2 (real and imaginary parts): ");
  scanf("%d %d", &c2.real_part, &c2.imaginary_part);
  printf("\nMENU\n");
  printf("1. Addition\n");
  printf("2. Multiplication\n");

  int Menu;
  printf("Enter your choice: ");
  scanf("%d", &Menu);

  switch(Menu){
    case 1:
      c3 = complex_add(c1, c2);
      printf("Sum = %d + %di\n", c3.real_part, c3.imaginary_part);
      break;
    case 2:
      complex_multiply(&c1, &c2, &c3);
      printf("Product = %d + %di\n", c3.real_part, c3.imaginary_part);
      break;
    default:
      printf("Invalid choice\n");
  }
  return 0;
}
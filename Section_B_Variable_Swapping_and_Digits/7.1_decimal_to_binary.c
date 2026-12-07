 #include <stdio.h>
int main() 
{
    
    int number, original, remainder;
    long long binary = 0, place = 1;

  
    printf("Enter a positive decimal integer: ");
  
      scanf("%d", &number);

    original = number;

      while (number > 0)
     {
         remainder = number % 2;              // Get binary bit (0 or 1)
         binary = binary + (remainder * place); // Put bit in the right position
         place = place * 10;                  // Move to next place (1 -> 10 -> 100...)
         number = number / 2;                 // Divide number by 2
     }

      printf("Binary equivalent of %d = %lld\n", original, binary);

     return 0;
}

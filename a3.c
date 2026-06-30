  #include <stdio.h>
  #include <stdlib.h>
  #include <time.h>

  int main() {

    int i, coin;
    int heads = 0, tails = 0;

    printf("Tossing a coin...\n");

  char name[100];

  printf("Who are you? \n> ");
  scanf("%99s", name);
  printf("Hello, %s!\n", name);

  srand((unsigned int)time(NULL));

    for ( i = 0; i < 3; i++ ) {
      coin = rand() % 2;

      if ( coin == 0 ) {
        printf("Round %d: Heads\n", i+1);
        heads += 1;
      } else if ( coin == 1 ) {
        printf("Round %d: Tails\n", i+1);
        tails += 1;
      }

    }

    if (heads > tails) {
      printf("%s won!\n", name);
    } else {
      printf("%s lost!\n", name);
    }


    printf("Heads: %d, Tails: %d\n", heads, tails);

    return 0;
    
  }

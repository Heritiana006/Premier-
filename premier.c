#include<stdio.h>
#include<stdlib.h>
#include<math.h>

  int premier(int n);
  void result(int n);

    int premier(int n)
    {
      int j;
      if(n<2)
      return 0;
      
      for(j=2; j<=n/2; j++)
      {
            if (n % j == 0) 
            return 0;
      }
      return 1;
    }       
     
     void result(int n)
     {   
         FILE *F;
         F = fopen("pre", "w+");
         if(F == NULL)
         {
            printf("erreur d ouverture\n");
         }
         
         int count = 0;
         int i=2;
         int v;
         while(count<50)
         {
            if(premier(i) == 1)
            {
                fprintf(F, "%d\n", i);
                count++;
            }
            i++;
        }
            while(count < 50)
            {
                if(premier(i) == 1)
                {
                  if((count + 1) % 3 == 0)
                  {
                     fprintf(F, "%d\n", i);
                  }
                  count++;
               }
               i++;
           }
           
           while(count < 50)
           {
              if((count + 1) % 5 == 0)
              {
                   i == v ;
                   printf("on remplace le nombre par v a la ligne 5: %d\n", i);
              }
          }
              
           
              
       fclose(F);
    } 
         
  int main()     
  {
    int n;
    result(n);
    return(0);
  }

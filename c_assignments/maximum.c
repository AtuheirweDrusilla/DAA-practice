
#include <stdio.h>

int main() {
    int numbers[] = {2,6,1,9,28,1,6,36,93,7};

    int max = 0;

    for (int i = 0; i < sizeof(numbers)/sizeof(*numbers); i++)
    {
        if (numbers[i] > max)
        {
            max = numbers[i];
        }
        
    }
    
    printf("Max is %d", max);

    return 0;
}
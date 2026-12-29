#include <stdio.h>

int main()
{
    float cache_time, memory_time;
    float hit_ratio, miss_ratio;
    float average_time;

    printf("Enter cache access time: ");
    scanf("%f", &cache_time);

    printf("Enter memory access time: ");
    scanf("%f", &memory_time);

    printf("Enter cache hit ratio (0 to 1): ");
    scanf("%f", &hit_ratio);

    if (hit_ratio < 0 || hit_ratio > 1)
    {
        printf("Invalid hit ratio\n");
        return 1;
    }

    miss_ratio = 1 - hit_ratio;

    average_time = (hit_ratio * cache_time) +
                   (miss_ratio * (cache_time + memory_time));

    printf("Average Memory Access Time = %.2f\n",
           average_time);

    return 0;
}
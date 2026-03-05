#include<stdio.h>
int main()
{
    int b_size,outg,inc,n,store =0;
    printf("ENter the bucket size  : ");
    scanf("%d",&b_size);
    printf("Enter the outgoing rate : ");
    sanf("%d",&outg);
    printf("ENter teh number of inputs : ");
    scanf("%d",&n);

    while(n!=0)
    {
        printf("ENter the number of incoming packet : ");
        scanf("%d",&inc);
        printf("The incoming packets are %d",inc);
        if(inc <= b_size)
        {
            store+=inc;
            printf("BUcket size is %d out of %d\n",store,b_size);
        }
        else
        {
            printf("Dropped number of packets : %d",inc-(b_size-store));
            store+=b_size-store;
            printf("The bucket buffer size is %d out of %d",store,b_size);
        }
        store =store-outg;
        printf("afetr outoing %d packets left out of %d in buffer",b_size,store);
        n--;
    }
}
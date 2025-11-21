
    int size = 0;
    int *ptr = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&size);

    ptr = (int *)calloc(size , sizeof(int));            // Step 1 : Allocate the memory
    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
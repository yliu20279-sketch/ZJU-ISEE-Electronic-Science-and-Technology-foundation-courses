int less(int value)
{
    return value < 3 ? 0 : value;
}

int pow2(int partialResult, int value)
{
    return partialResult + value * value;
}

int product(int partialResult, int value)
{
    return partialResult * value;
}

void map(int a[], int count, int (*operator)(int))
{
    int i;
    for (i = 0; i < count; i++)
        a[i] = operator(a[i]);
}

int reduce(int a[], int count, int initial, int (*operator)(int, int))
{
    int i, result = initial;
    for (i = 0; i < count; i++)
        result = operator(result, a[i]);
    return result;
}

int main()
{
    int result, a[5] = {1, 2, 3, 4, 5};
    map(a, sizeof(a) / sizeof(int), less);
    result = reduce(a, sizeof(a) / sizeof(int), 0, pow2);
    printf("%d ", result);
    result = reduce(a + 3, sizeof(a) / sizeof(int) - 3, 1, product);
    printf("%d", result);
    return 0;
}

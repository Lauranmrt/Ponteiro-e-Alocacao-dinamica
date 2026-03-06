int main() {
    int num;
    int *dob, *trip;

    printf("Digite um numero: ");
    scanf("%d", &num);

    dob = (int*) malloc(1*sizeof(int)); /* aloca memória p 1 inteiro*/
    trip = (int*) malloc(1*sizeof(int));

    *dob = num * 2;
    *trip = num * 3;

    printf("Dobro: %d\n", *dob);
    printf("Triplo: %d\n", *trip);

    free(dob); /* lib */
    free(trip);

    return 0;
}
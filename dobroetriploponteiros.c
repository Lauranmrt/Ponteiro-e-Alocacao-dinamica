void troca(int n, int *dob, int *trip) {
    *dob = n * 2;
    *trip = n * 3;
}

int main() {
    int num;
    int dob, trip;

    printf("Digite um numero: ");
    scanf("%d", &num);

    troca(num, &dob, &trip);

    printf("Dobro: %d\n", dob);
    printf("Triplo: %d\n", trip);

    return 0;
}
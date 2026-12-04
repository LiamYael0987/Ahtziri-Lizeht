#include <stdio.h>

int main(void) {
    int n = 0, cd = 0, sd = 0, may = 0;
    int cp = 0, ci = 0, P = 1, dig = 0, rev = 0;

    printf("Introduce una serie de digitos desde las unidades (-1 para salir):\n");

    while (1) {
        if (scanf("%i", &n) != 1)
            break;

        if (n < 0)
            break;

        if (n == 0 || n > 9) {
            printf("Entrada incorrecta. Ingresa solamente valores del 1 al 9.\n");
            continue;
        }

        cd++;
        sd += n;

        if (n % 2 == 0)
            cp++;
        else
            ci++;

        dig = P * n + dig;
        P *= 10;
        rev = rev * 10 + n;

        if (may < n)
            may = n;
    }

    if (cd == 0) {
        printf("No se capturo ningun digito para analizar.\n");
        return 0;
    }

    printf("Se introdujeron %d digitos y la suma total es %d. Hay %d %s y %d %s. ",
           cd, sd, cp, cp == 1 ? "numero par" : "numeros pares",
           ci, ci == 1 ? "numero impar" : "numeros impares");

    printf("El valor mas alto es %d, la secuencia al invertirla queda %d y %s ganador.\n",
           may, rev, dig == rev ? "es" : "no es");

    return 0;
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Callbacks */
float suma(float a, float b) {
    return a + b;
}

float resta(float a, float b) {
    return a - b;
}

float multiplicacion(float a, float b) {
    return a * b;
}

float division(float a, float b) {
    if (b == 0) {
        printf("Error: division por cero\n");
        exit(1);
    }
    return a / b;
}

int main(int argc, char *argv[]) {

    if (argc != 4) {
        printf("Ha ingresado valores inadecuados para el programa:\n");
        printf("USO ./<ejecutable> <num1> <operador> <num2>\n");
        return 1;
    }

    float num1 = atof(argv[1]);
    float num2 = atof(argv[3]);
    char operador = argv[2][0];

    float (*operacion)(float, float) = NULL;

    switch (operador) {
        case '+':
            operacion = suma;
            break;
        case '-':
            operacion = resta;
            break;
        case '*':
        case 'x':
            operacion = multiplicacion;
            break;
        case '/':
            operacion = division;
            break;
        default:
            printf("Operador no valido\n");
            return 1;
    }

    float resultado = operacion(num1, num2);

    printf("El resultado de la operacion es %.2f\n", resultado);

    return 0;
}
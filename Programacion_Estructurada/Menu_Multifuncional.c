#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <time.h>
#include <math.h>

int verificar_contrasena(char* contrasena);

int es_bisiesto(int anio);
int opcion1;
int main()
{
    int opcion;
    do
    {
        printf("Menú de opciones:\n");
        printf("1. Calcular el índice de masa corporal (IMC)\n");
        printf("2. Calcular el precio final con descuento\n");
        printf("3. Comparar dos números\n");
        printf("4. Verificar una contraseña\n");
        printf("5. Verificar si se puede acceder a un sitio web\n");
        printf("6. Verificar si un año es bisiesto\n");
        printf("7. Mostrar la tabla de multiplicar de un número\n");
        printf("8. Juego: Adivina el número secreto\n");
        printf("9. Calcular el pago mensual de un préstamo\n");
        printf("0. Salir\n");
        printf("Selecciona una opción: ");
        scanf("%d", &opcion);
         fflush(stdin);

        switch (opcion)
        {
            case 1:
            {
                int peso, altura, imc;
                printf("Escribe tu peso: ");
                scanf("%i", &peso);
                 fflush(stdin);
                printf("Escribe tu altura: ");
                scanf("%i", &altura);
                 fflush(stdin);
                imc = (peso * 10000) / (altura * altura);
                printf("Tu IMC es: %i\n", imc);
                break;
            }
            case 2:
            {
                float precio, descuento, preciofinal;
                printf("Ingresa el precio: ");
                scanf("%f", &precio);
                 fflush(stdin);
                printf("Ingresa el descuento en porcentaje: ");
                scanf("%f", &descuento);
                 fflush(stdin);
                preciofinal = precio - (precio * (descuento / 100));
                printf("El precio final es: %.2f\n", preciofinal);
                break;
            }
            case 3:
            {
                int primero, segundo;
                printf("Ingresa el primer número: ");
                scanf("%i", &primero);
                 fflush(stdin);
                printf("Ingresa el segundo número: ");
                scanf("%i", &segundo);
                 fflush(stdin);
                if (primero == segundo)
                {
                    printf("El primero es igual al segundo.\n");
                }
                else if (primero > segundo)
                {
                    printf("El primero es mayor al segundo.\n");
                }
                else
                {
                    printf("El segundo es mayor al primero.\n");
                }
                break;
            }
            case 4:
            {
                char contrasena[100];
                printf("Ingresa una contraseña: ");
                scanf("%s", contrasena);
                 fflush(stdin);
                verificar_contrasena(contrasena);
                break;
            }
            case 5:
            {
                int edad, sitio;
                printf("Ingresa tu edad: ");
                scanf("%d", &edad);
                 fflush(stdin);
                printf("Ingresa la edad mínima para entrar al sitio: ");
                scanf("%d", &sitio);
                 fflush(stdin);
                if (edad >= sitio)
                {
                    printf("Puedes acceder a este sitio.\n");
                    if (edad < sitio && sitio == 18)
                    {
                        printf("Cochinote.\n");
                    }
                }
                else
                {
                    printf("No puedes acceder a este sitio.\n");
                }
                break;
            }
            case 6:
            {
                int anio;
                printf("Ingresa un año: ");
                scanf("%d", &anio);
                 fflush(stdin);
                if (es_bisiesto(anio))
                {
                    printf("%d es un año bisiesto.\n", anio);
                }
                else
                {
                    printf("%d no es un año bisiesto.\n", anio);
                }
                break;
            }
            case 7:
            {
                int numero;
                printf("Ingresa un número entero: ");
                scanf("%d", &numero);
                 fflush(stdin);
                printf("Tabla de multiplicar del %d:\n", numero);
                for (int i = 1; i <= 10; i++)
                {
                    printf("%d x %d = %d\n", numero, i, numero * i);
                }
                break;
            }
            case 8:
            {
                int numero_secreto, intento;
                srand(time(NULL));
                numero_secreto = rand() % 100 + 1;
                printf("Adivina el número secreto (entre 1 y 100).\n");
                while (1)
                {
                    printf("Ingresa un número: ");
                    scanf("%d", &intento);
                     fflush(stdin);
                    if (intento == numero_secreto)
                    {
                        printf("¡Felicidades! Adivinaste el número secreto.\n");
                        break;
                    }
                    else if (intento < numero_secreto)
                    {
                        printf("Demasiado bajo. Intenta de nuevo.\n");
                    }
                    else
                    {
                        printf("Demasiado alto. Intenta de nuevo.\n");
                    }
                }
                break;
            }
            case 9:
            {
                float cantidad_prestamo, tasa_interes, tasa_mensual, pago_mensual;
                int plazo_meses;

                printf("Calculadora de pagos mensuales de préstamo\n");

                printf("Ingresa la cantidad del préstamo: ");
                scanf("%f", &cantidad_prestamo);
                 fflush(stdin);

                printf("Ingresa la tasa de interés anual (en porcentaje): ");
                scanf("%f", &tasa_interes);
 fflush(stdin);
                printf("Ingresa el plazo del préstamo en meses: ");
                scanf("%d", &plazo_meses);
 fflush(stdin);
                tasa_mensual = tasa_interes / 1200;

                pago_mensual = cantidad_prestamo * tasa_mensual / (1 - pow(1 + tasa_mensual, -plazo_meses));

                printf("El pago mensual del préstamo es de %.2f\n", pago_mensual);

                break;
            }
            case 0:
            {
              printf("Saliendo del programa...\n");
              break;
            }
            default:
              printf("Opción inválida. Intenta de nuevo.\n");
              break;}
              printf("desea realiza otra opcion \n 1.si \n 2.no\n");
        scanf("%d",&opcion1);
    system("cls");}
     while (opcion1
             == 1);

    return 0;
}

int verificar_contrasena(char* contrasena)
{
    int longitud = strlen(contrasena);
    int tiene_mayuscula = 0;
    int tiene_numero = 0;

    if (longitud < 8)
    {
        printf("La contraseña debe tener al menos 8 caracteres.\n");
        return 0;
    }

    for (int i = 0; i < longitud; i++)
    {
        if (isupper(contrasena[i]))
        {
            tiene_mayuscula = 1;
        }
        else if (isdigit(contrasena[i]))
        {
            tiene_numero = 1;
        }
    }

    if (!tiene_mayuscula)
    {
        printf("La contraseña debe tener al menos una letra mayúscula.\n");
        return 0;
    }

    if (!tiene_numero)
    {
        printf("La contraseña debe tener al menos un número.\n");
        return 0;
    }

    printf("La contraseña cumple con los requisitos.\n");
    return 1;
}

int es_bisiesto(int anio)
{
    if (anio % 4 == 0)
    {
        if (anio % 100 == 0)
        {
            if (anio % 400 == 0)
            {
              return 1;
            }
            else
            {
              return 0;
            }
        }
        else
        {
          return 1;
        }
    }
    else
    {
      return 0;
    }
}

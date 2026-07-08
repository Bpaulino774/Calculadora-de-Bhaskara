#include <stdio.h>
#include <math.h>

int main(){

    double Delta;
    double A;
    double B;
    double C;

     printf("Digite o valor de A:"); // Estou perguntando ao usuario 
    scanf("%lf", &A); // O comando Scanf permite o usuario digitar o valor no qual sera armazenado

     printf("Digite o valor de B:");
    scanf("%lf", &B);

     printf("Digite o valor de C:");
    scanf("%lf", &C);

        if (A == 0)
        {
            double X; // Caso o valor de A seja igual a 0 a equação se torna uma de primeiro grau
            X = -C / B;
            printf("Nesta equação o número que multiplica o x² é zero (a = 0). Sem o x², ela deixa de ser do 2º grau e vira uma equação do 1º grau \n Portanto o valor de X é igual à %.2lf", X);
        }
        else if (A != 0 )
        {
           Delta = B*B - 4 * A * C; 

                if (Delta < 0){
                printf("O valor de Delta é menor que 0");
            }
                else
            {
                double X1;
                double X2;

                X1 = ((-B) + sqrt(Delta)) / (2 * A);
                X2 = ((-B) - sqrt(Delta)) / (2 * A);

                printf("O valor de Delta é igual à %.2lf\n O valor de X1 é igual à %.2lf\n O valor de X2 é igual à %.2lf\n", Delta, X1, X2);
            }
        }
        
        
    return 0;

}
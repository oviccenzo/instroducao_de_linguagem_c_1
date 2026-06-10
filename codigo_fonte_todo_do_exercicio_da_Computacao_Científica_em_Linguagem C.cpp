#include <stdio.h>
#include <math.h>

#define PI 3.1415926536


void exercicio_1_9_1(){
      printf("\t matematica \v e \n \t computação \n \t cientifica\n");
//    printf("\7\7\7");
//    printf("\a\a\a");
//    printf("\b\b\b");
//    printf("\n\n\n");
//    printf("\r\r\r");
//    printf("\t\t\t");
//    printf("\v\v\v");
//    printf("\\\\\\");
//    printf("\'\'\'");
//    printf("\"\"\"");
//    printf("\?\?\?");
//    printf("%%%%%%");
      printf("\v \"linguagem\" \v programação \n programa\n");
}

void exercicio_1_9_2(){
      //inteiro tipo %d, %i, %o, %x para inteiros %f %e para reais
    int a;
    double b;
    char c[50];
    printf("Digite um numero inteiro: ");
    scanf("%d", &a);
    printf("Digite um numero inteiro: ");
    scanf("%lf", &b);
    printf("Digite uma palavra: ");
    scanf("%s", c);


    printf("O numero digitado inteiro é: %d\n",a);
    printf("O numero octal digitado é: %f\n",b);
    printf("O numero hexadecimal digitado é: %f\n",b);
    printf("O numero em notação cientifica é: %e\n",b);
    printf("A palavra digitada é: %s\n",c);
}

void exercicio_1_9_3(){
      //caractere
    char c1,c2,c3;
    //double
    double m1,m2;
    //int
    int int1;

    //caractere
    printf("Digite um carctere: \n");
    scanf(" %c",&c1);
    printf("Digite um carctere: \n");
    scanf(" %c",&c2);
    printf("Digite um carctere: \n");
    scanf(" %c",&c3);
    printf("O caractere 1 lido é: %c\n",c1);
    printf("O caractere 2 lido é: %c\n",c2);
    printf("O caractere 3 lido é: %c\n",c3);

    //double
    printf("Digite um numero com ponto flutuante: ");
    scanf("%lf",&m1);
    printf("Digite um numero com ponto flutuante: ");
    scanf("%lf",&m2);
    printf("O numero lido com ponto flutuante: é %.2lf\n",m1);
    printf("O numero lido com ponto flutuante: é %.2lf\n",m2);

    //int
    printf("Digite um numero inteiro: ");
    scanf("%d",&int1);
    printf("O numero lido com o inteiro é: %d\n",int1);
}

void exercicio_1_9_4(){
      double a;

    a = 10e+8 + 10e-8;

    printf("O resultado de dois numeros elevado ao quadrado eh: %lf",a);
}

//E 1.9.5. Abaixo temos três
// programas que divide 1 por 2.
// Execute-os e discuta os resultados.
void Programa1(){
    double a,b,resultado;
    a = 1;
    b = 2;
    resultado = a/b;
    printf("a = %f , b = %f, resultado = %f",a,b,resultado);
}

void Programa2(){
    double resultado = 1/2;
    printf("O resultado de dois numero com ponto flutuante eh: %lf",resultado);
}

void Programa3(){
    double resultado = 1.0/ 2.0;
    printf("O resultado de dois numero com ponto flutuante eh: %lf",resultado);
}

void exercicio_1_9_6(){
      float area,raio;

    printf("Digite o raio: ");
    scanf("%f",&raio);
    
    float res1 = PI * (raio*raio);
    float res2 = 2 * PI * raio;
    
    printf(" eh %2.f", res1);
    printf("\n");
    printf("eh %.2f", res2);
}

void exercicio_1_9_7(){
      int a,b;
    printf("Digite um numero a e o numero b: \n");
    scanf("%d %d",&a,&b);
    printf("O numero 1 eh verdadeiro ou 0 eh falso: %d\n",a>b);
}

void exercicio_1_9_8(){
      //A) (1+x)/x, x = 10e-12, x = 10e-13, x = 10e-14, x= 10e-15, x = 10e-16,...
    double x = 10e-12, x1 = 10e-13, x2 = 10e-14, x3 = 10e-15, x4 = 10e-16;

    double resultado = ((1+x) -1) / x;
    double resultado1 = ((1+x1) -1) /x1;
    double resultado2 = ((1+x2) -1) /x2;
    double resultado3 = ((1+x3) -1) /x3;
    double resultado4 = ((1+x4) -1) /x4;
    printf("O resultado esperado do item a: \n");
    printf("O resultado de x = 10e-12 eh: %lf\n",resultado);
    printf("O resultado1 de x1 = 10e-13 eh: %lf\n",resultado1);
    printf("O resultado2 de x2 = 10e-14 eh: %lf\n",resultado2);
    printf("O resultado3 de x3 = 10e-15 eh: %lf\n",resultado3);
    printf("O resultado4 de x4 = 10e-16 eh: %lf\n",resultado4);
    
    printf("\n");

    //B) (1+1/x)ˆx , x = 10ˆ12, x = 10ˆ13, x = 10ˆ14, x = 10ˆ15, x = 10ˆ16,
    //x = 10ˆ17...
    float x5 = (10e12), x6 = (10e13), x7 = (10e14), x8 = (10e15),
    x9 = (10e16), x10 = (10e17);
    
    float resultado5 = powf((1.0f + 1.0f/x5), x5);
    float resultado6 = powf((1.0f + 1.0f/x6), x6);
    float resultado7 = powf((1.0f + 1.0f/x7), x7);
    float resultado8 = powf((1.0f + 1.0f/x8), x8);
    float resultado9 = powf((1.0f + 1.0f/x9), x9);
    float resultado10 = powf((1.0f + 1.0f/x10), x10);
    
    printf("O resultado esperado do item b: \n");
    printf("O resultado5 de x5 = 10e12 %f\n",resultado5);
    printf("O resultado6 de x6 = 10e13 %f\n",resultado6);
    printf("O resultado7 de x7 = 10e14 %f\n",resultado7);
    printf("O resultado8 de x8 = 10e15 %f\n",resultado8);
    printf("O resultado9 de x9 = 10e16 %f\n",resultado9);
    printf("O resultado10 de x10 = 10e17 %f\n",resultado10);
}

void exercicio_1_9_9(){
      double u = 1, u1 = 0.01, u2 = 0.001;

    double resultado = exp(1/u) /  (1 + exp(1/u));
    double resultado1 = exp(1/u1) / (1 + exp(1/u1));
    double resultado2 = exp(1/u2) / (1 + exp(1/u2));
    printf("O resultado do numero exp(1/u) / (1 + exp(1/u)) eh: %lf\n"
    ,resultado);
    printf("O resultado1 do numero exp(1/u1) / (1 + exp(1/u1)) eh: %lf\n "
    ,resultado1);
    printf("O resultado2 do numero exp(1/u2) / (1 + exp(1/u2)) eh: %lf\n\n"
    ,resultado2);

    double u3 = 1 , u4 = 0.01 , u5 = 0.001;
    double resultado3 = 1 / ((exp(-1/u3)) + 1);
    double resultado4 = 1 / ((exp(-1/u4)) + 1);
    double resultado5 = 1 / ((exp(-1/u5)) + 1);
    printf("O resultado3 do numero 1 / (exp(-1/u3) + 1): %lf\n",
    resultado3);
    printf("O resultado4 do numero 1 / (exp(-1/u4) + 1): %lf\n",
    resultado4);
    printf("O resultado5 do numero 1 / (exp(-1/u5) + 1): %lf\n",
    resultado5);
    
}

void exercicio_1_9_10(){
    
    double x = 10e-6, x1 = 10e-7, x2 = 10e-8, x3 = 10e-9, x4 = 10e-200;
    double resultado = (1 - cos(x)) / pow(x, 2);
    double resultado1 = (1 - cos(x1)) / pow(x1, 2);
    double resultado2 = (1 - cos(x2)) / pow(x2, 2);
    double resultado3 = (1 - cos(x3)) / pow(x3, 2);
    double resultado4 = (1 - cos(x4)) / pow(x4, 2);
    
    printf("O resultado de 1 - (cos(x) / xˆ2) para 10e-6 eh igual a %lf\n", resultado);
    printf("O resultado1 de 1 - (cos(x) / xˆ2) para 10e-7 eh igual a %lf\n", resultado1);
    printf("O resultado2 de 1 - (cos(x) / xˆ2) para 10e-8 eh igual a %lf\n", resultado2);
    printf("O resultado3 de 1 - (cos(x) / xˆ2) para 10e-9 eh igual a %lf\n", resultado3);
    printf("O resultado4 de 1 - (cos(x) / xˆ2) para 10e-200 eh igual a %lf\n", resultado4);
    
    double x5 = 10e-6, x6 = 10e-7, x7 = 10e-8, x8 = 10e-9, x9 = 10e-200;
    double resultado5 = 1/2 * (pow(sin(x5/2)/x5/2,2));
    double resultado6 = 1/2 * (pow(sin(x6/2)/x6/2,2));
    double resultado7 = 1/2 * (pow(sin(x7/2)/x7/2,2));
    double resultado8 = 1/2 * (pow(sin(x8/2)/x8/2,2));
    double resultado9 = 1/2 * (pow(sin(x9/2)/x9/2,2));
    
    printf("O resultado4 de  para 10e-6 eh igual a \n");
    printf("s%lf\n",resultado5);
    printf("s%lf\n",resultado6);
    printf("s%lf\n",resultado7);
    printf("s%lf\n",resultado8);
    printf("s%lf\n",resultado9);
}

int main(){
    exercicio_1_9_1();
    printf("\n");
    exercicio_1_9_2();
    printf("\n");
    exercicio_1_9_3();
    printf("\n");
    exercicio_1_9_4();
    printf("\n");
    Programa1();
    printf("\n");
    Programa2();
    printf("\n");
    Programa3();
    printf("\n");
    exercicio_1_9_6();
    printf("\n");
    exercicio_1_9_7();
    printf("\n");
    exercicio_1_9_8();
    printf("\n");
    exercicio_1_9_9();
    printf("\n");
    exercicio_1_9_10();
      
}

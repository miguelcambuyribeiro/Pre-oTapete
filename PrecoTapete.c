#include <stdio.h>
int main ()
{
    float comprimento, largura, preco_m2, area, custo_total;
     printf("Digite o comprimento da sala (em metros):");
    scanf("%f",&comprimento);
     printf("Digite a largura da sala (em metros):");
    scanf("%f",&largura);
     printf("Digite o preço do metro quadrado do carpete:");
    scanf("%f",&preco_m2);

    area = comprimento * largura;
    custo_total = area * preco_m2;
    printf("O custo total para forrar o piso eh:%f\n",custo_total);

    return 0;








}

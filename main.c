#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//vetores (nao da pra guardar valores dif em cada vetor)
void aula98() {
//teoria

}

void aula99() {
    //formas de criar vetor
    int num1[10];
    //
    int num2[] = {1, 5, 9, 43};
    //
    int num3[5] = {13, 65, 36, 47, 51};
    //
    int num4[5] = {1, 2, 3, 4, 5, 9}; // o 6 valor aq sera perdido

    char letras[100];
    char vogais[5] = {'a', 'e', 'i','o','u'};

    float notas[3] = {1.5, 2.5, 3.5};


}

void aula100() {

    int i;
    int num1[] = {1, 2, 3, 4, 5};
    char vogais[5] = {'a', 'e', 'i', 'o', 'u'};
    float notas[3] = {1.5, 2.5, 3.5};

    for (i = 0; i < 5; i++) {
        printf("%d", num1[i]);
    }
    printf("\n\n");
    for (i = 0; i < 5; i++) {
        printf("%c", vogais[i]);
    }
    printf("\n\n");

    for (i = 0; i < 3; i++) {
        printf("%.2f", notas[i]);
    }

}

void aula101() {

    int i;
    int num[10];

    for (int i = 0; i < 10; i++) {
        printf("digite o elemento da posicao %d: ", i);
        scanf("%d", &num[i]);
    }

    printf("\n\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", num[i]);
        printf("\n\n");
    }
}

void aula102() {

    int i;
    int num[10];

    for (int i = 0; i < 10; i++) {
        printf("digite o elemento da posicao %d: ", i);
        scanf("%d", &num[i]);
    }

    for (i = 0; i < 10; i++) {
        num[i] = num[i] * 3;
    }

    printf("\n\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", num[i]);
        printf("\n\n");
    }

}

//funcoes rand e srand
void aula103() {

    int i;
    int num[10];

    srand(time(NULL)); // aqui pega um valor diferente (de seed) pra funcao rand. usando as horas do PC

    for (int i = 0; i < 10; i++) {
        num[i] = rand(); //aqui tem um valor que vai ser usado para gerar outros numeros(sempre os mesmo numeros)
    }


    printf("\n\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", num[i]);
    }
}

void aula104() {
    int i;
    int num[50];

    srand(time(NULL));

    for (int i = 0; i < 50; i++) {
        num[i] = 1 + rand() % 99; // pra n usar o 0 como resultado e nem 100
    }


    printf("\n\n");
    for (i = 0; i < 50; i++) {
        printf("%d ", num[i]);
    }


}
//matrizes
void aula105() {
//teoria . linhas e colunas
}

void aula106() {

    int mat[3] [3] = {1,2,3,4,5,6,7,8,9};

    /*         c0   c1   c2
     *linha 0   1   2    3
     *linha 1   4   5    6
     *linha 2   7   8    9
    */

    int mat1[][3] = {1,2,3,4,5,6,7}; // nao e muito comum nao ter a linhas, mas pode acontecer. tem q informar os elementos
    int mat2[3][3] = {0};
    float mat4[4][5];
    char mat5[10][10];

}

void aula107() {

    int i, j;
    int mat[3][3] = {1,2,3,4,5,6,7,8,9};

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }

}

void aula108() {
    int i, j;
    int mat [3][3];

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++){
            printf("digite os valores da matriz %d %d : ", i, j);
        scanf("%d", &mat[i][j]);
    }
}
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }


}
//como alterar o conteudo de uma matriz // somar duas matrizes e criar uma terceira
void aula109() {
    int i, j;
    int mat [3][3] = {11,12,13,14,15,16,17,18,19};
    int mat1[3][3] = {1,2,3,4,5,6,7,8,9};
    int mat2[3][3] = {1,2,3,4,5,6,7,8,9};

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++){
            mat2 [i][j] = mat[i][j] + mat1[i][j];
            //mat[i][j] = mat[i][j] * 2; // pegando a matriz e multiplicando os valores por 2
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%2d ", mat2[i][j]);
        printf("\n");
    }
}

void aula110() {

    int i, j;
    int mat1 [3][3] = {1,2,3,4,5,6,7,8,9};

    srand(time(NULL));

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++){
            mat1 [i][j] = rand();
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%5d ", mat1[i][j]);
        printf("\n");
    }
}

void ex1() {
    int i;
    int vet[10];
    int vet2[10];

    for (i = 0; i < 10; i++) {
        printf("digite os valores do vetor %d : ", i);\
    scanf("%d", &vet[i]);
    }

    for (i = 0; i < 10; i++) {
        vet2[i] = vet[i] * vet[i];
    }
    printf("vetor 1: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", vet[i]);
    }

    printf("vetor 2: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", vet2[i]);
    }


}
void ex2() {
    int i;
    int vet1[25] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25};
    int vet2[25] = {26,27,28,29,30,31,32,33,34,35,36,37,38,39,40,41,42,43,44,45,46,47,48,49,50};
    int vet3[25];

    printf("vetor 1: ");
    for (i = 0; i < 25; i++) {
        printf("%d ", vet1[i]);
    }
    printf("vetor 2: ");
    for (i = 0; i < 25; i++) {
        printf("%d ", vet2[i]);
    }

    for (int i = 0; i < 25; i++) {
        vet3[i] = vet1[i] + vet2[i];
    }
    printf("vetor 3: ");
    for (i = 0; i < 25; i++) {
        printf("%d ", vet3[i]);
    }

}

void ex3() {
    int i, fim = 19, copia;

    int vet[20] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};


    printf("vetor normal: ");
    for (i = 0; i < 20; i++) {
        printf("%d ", vet[i]);
    }

    printf("\n");

    for (i = 0; i < 10; i++) { // i comeca com 0 e fim comeca com 19 (ultimo indice)
        copia = vet[i]; //aqui estamos fazendo uma copia do 1 elemento do vetor para poder trocar sem perder esse valor
        vet[i] = vet[fim]; // agora ambas posicoes 1 e ultima estao com o 20 como valor
        vet[fim] = copia; // agora a ultima recebe a 1 posicao que foi salva na copia
        fim--; // temos q descer as posicoes para continuar
    }
    printf("vetor modificado: ");
    for (i = 0; i < 20; i++) {
        printf("%d ", vet[i]);
    }
}

void ex4() {
    int i;
    int maisVendido = 0;
    int valorTotal[10];
    double valorFinal = 0;
    double salario = 1100;
    int totalObjetos;
    int valorObj[10];
    int quantObj[10];

    for (i = 0; i < 10; i++) {
        printf("digite o valor unitario do objeto %d : ", i);
        scanf("%d", &valorObj[i]);
    }

    for (i = 0; i < 10; i++) {
        printf("digite quantos objetos vc quer %d : ", i);
        scanf("%d", &quantObj[i]);
    }

    printf("VALOR UNITARIO DO OBJ NA POISCAO: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", valorObj[i]);
    }
    printf("\n");

    printf("QUANTIDADE DE OBEJTOS NA POSICAO: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", quantObj[i]);
        totalObjetos += quantObj[i];
    }
    printf("\n");
    printf("Quantidade vendida de objetos %d ", totalObjetos);
    printf("\n");

    printf("VALOR DE OBEJTOS NA POSICAO: ");
    for (i = 0; i < 10; i++) {
        valorTotal[i] = valorObj[i] * quantObj[i];
        printf("%d ", valorTotal[i]);
        valorFinal += valorTotal[i];
    }

    printf("valor final: %.2f", valorFinal);
    printf("\n");
    printf("comissao %.2f", valorFinal * 0.05);\
    printf("\n");

    //letra b
    for (i = 0; i < 10; i++) {
        if (quantObj[i] > maisVendido) {
            maisVendido = quantObj[i];
        }
    }

    for (i = 0; i < 10; i++) {
        if (quantObj[i] == maisVendido) {
            printf("\n");
            printf("Posicao do objeto mais vendido %d , %d ", i, valorObj[i]);
        }
    }



}

void ex5() {
    int i, iMaior, iMenor;
    float maiorTemperatura = 0;
    float menorTemperatura = 100000;
    float temperatura [13];

    for (i = 1; i < 13; i++) {
        printf("digite o temperatura do mes %d : ", i);
        scanf("%f", &temperatura[i]);
    }

    for (i = 1; i < 13; i++) {
        if (temperatura[i] > maiorTemperatura) {
            maiorTemperatura = temperatura[i];
            iMaior = i;
        }
    }
    for (i = 1; i < 13; i++) {
        if (temperatura[i] < menorTemperatura) {
            menorTemperatura = temperatura[i];
            iMenor = i;
        }
    }
    printf("maior temperatura foi %.2f e ocorreu no mes ", maiorTemperatura);
    switch (iMaior) {
        case 1:
            printf("janeiro\n");
            break;
        case 2:
            printf("fevereiro\n");
            break;
        case 3:
            printf("marco\n");
            break;
        case 4:
            printf("abril\n");
            break;
        case 5:
            printf("maio\n");
            break;
        case 6:
            printf("junho\n");
            break;
        case 7:
            printf("julho\n");
            break;
        case 8:
            printf("agosto\n");
            break;
        case 9:
            printf("setembro\n");
            break;
        case 10:
            printf("outubro\n");
            break;
        case 11:
            printf("novembro\n");
            break;
        case 12:
            printf("dezembro\n");
            break;
    }
    printf("menor temperatura foi: %.2f e ocorreu no mes de ", menorTemperatura);
    switch (iMenor) {
        case 1:
            printf("janeiro\n");
            break;
        case 2:
            printf("fevereiro\n");
            break;
        case 3:
            printf("marco\n");
            break;
        case 4:
            printf("abril\n");
            break;
        case 5:
            printf("maio\n");
            break;
        case 6:
            printf("junho\n");
            break;
        case 7:
            printf("julho\n");
            break;
        case 8:
            printf("agosto\n");
            break;
        case 9:
            printf("setembro\n");
            break;
        case 10:
            printf("outubro\n");
            break;
        case 11:
            printf("novembro\n");
            break;
        case 12:
            printf("dezembro\n");
            break;
    }

    printf("\n");
}

void ex6() {
    int i, opcao, copia;
    double numero [10];


    for (i = 0; i < 10; i++) {
        printf("digite o numero na posicao %d : ", i);
        scanf("%lf", &numero[i]);
    }


    do {
            printf("digite a opcao: 1- para imprimir 2- imprimir inverso 0- para sair ");
            scanf("%d", &opcao);

        switch (opcao) {
            case 0:
                printf(" finalizando: ");
                break;
            case 1:
                for (i = 0; i < 10; i++) {
                    printf("%lf ", numero[i]);
                    printf("\n");
                    break;
                }
            case 2:
               for (i =9; i >= 0; i--) {
                   printf("%.2lf ", numero[i]);
               }
                printf("\n");
                break;
                default:
                printf("opcao invalido\n");
        }
    }while (opcao!= 0);
}
//7) Faça um programa para ordenar um vetor com 100 números inteiros. Imprima o vetor antes e após a ordenação.
void ex7() {
    int i, j, copia;
    int vetor [5];

    srand(time(NULL));

    printf("antes da ordenacao: \n");
    for (i = 0; i < 5; i++) {
        vetor[i] = rand() % 100;
        printf("%2d ", vetor[i]);
    }
        //entender
        //indice 0 1 2 3 4
        //vetor  5 7 9 1 2
    for (j = 1; j <= 5; j++) { // bubble sort (muito ineficiente)
        for (i = 0; i < 5 - 1; i++) { // queremos comparar o penultimo com o ultimo
            if (vetor[i] > vetor[i + 1]) { // se o vetor na posicao 1 for maior q na posicao i + 1  vamos colocar ele na copia
                copia = vetor[i]; // salvamos o valor da posicao anterior em uma variavel para poder trocar sem perder esse valor
                vetor[i] = vetor[i + 1]; // agora temos o mesmo elemento nas 2 posicoes e com o valor salvo na variavel de copia
                vetor[i + 1] = copia; // agora trocamos e colocamos o valor q estava antes no vetor i na posicao vetor i + 1
            }
        }
    }
    printf("\n");
    printf("depois da ordenacao: \n");
    for (i = 0; i < 5; i++) {
        printf("%2d ", vetor[i]);
    }
    //um jeito um pouco melhor
    /*
    do{  tem q criar outra variavel chamda troca pra trocar
        troca = 0
         for (i = 0; i < 5 - 1; i++) {
            if (vetor[i] > vetor[i + 1]) {
                copia = vetor[i];
                vetor[i] = vetor[i + 1];
                vetor[i + 1] = copia;
            }   troca = 1;
         }
        }while(troca)
    }     */
}

void ex8() {
    int i, j, soma = 0;

    int matriz [5][7] = {1,2,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1};

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 7; j++) {
            soma += matriz[i][j];
            printf("%2d ", matriz[i][j]);
        }
        printf("\n");
    }


    printf("soma = %d\n", soma);



}

void ex9() {
    int i, j, soma = 0;
    int veti[5];
    int vetc[10];
    int matriz [5][10];

    srand(time(NULL));

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 10; j++) {
            matriz[i][j] = rand() % 100;
        }
    }

    for (i = 0; i < 5; i++) {
        soma = 0;
        for (j = 0; j < 10; j++) {
            soma += matriz[i][j];
        }
        veti[i] = soma;
    }

    for (j = 0; j < 10; j++) {
        soma = 0;
        for (i = 0; i < 5 ; i++) {
            soma += matriz[i][j];
        }
        vetc[j] = soma;
    }

    printf("\n");
    printf("matriz: \n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 10; j++) {
            printf("%2d ", matriz[i][j]);
        }
        printf("\n");
    }

    printf("\n\nVetor com a soma das linhas: \n");
    for (i = 0; i < 5; i++) {
        printf("linha %d %2d \n", i, veti[i]);
    }

    printf("\n\n vetor com a soma das colunas: \n");
    for (j = 0; j < 10; j++) {
        printf("coluna %d %2d \n", j, vetc[j]);
    }








}

void ex10() {

    int i, j;
    int mat1[3][3], mat2[3][3], mat3[3][3];


    srand(time(NULL));

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            mat1[i][j] = rand() % 10;
            printf("%2d ", mat1[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            mat2[i][j] = rand() % 10;
            printf("%2d ", mat2[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            mat3[i][j] = mat1[i][j] + mat2[i][j];
            printf("%2d ", mat3[i][j]);
        }
        printf("\n");
    }



}

void ex11() {
    int tam = 5;
    int i, j;
    int mat[5][5];

    srand(time(NULL));
    for (i = 0; i < tam; i++) {
        for (j = 0; j < tam; j++) {
            mat[i][j] = rand() % 10;
        }
    }

    for (i = 0; i < tam; i++) {
        for (j = 0; j < tam; j++) {
            printf("%2d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    for (i = 0; i < tam; i++) {
        for (j = 0; j < tam; j++) {
            if (i == j)
                printf("%2d ", mat[i][j]);
            else
                printf("  ");
        }
        printf("\n");
    }
}

void ex12() {
    int tam = 7;
    int i, j;
    int mat[tam][tam];

    srand(time(NULL));
    for (i = 0; i < tam; i++) {
        for (j = 0; j < tam; j++) {
            mat[i][j] = rand() % 10;
        }
    }
    for (i = 0; i < tam; i++) {
        for (j = 0; j < tam; j++) {
            printf("%2d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    for (i = 0; i < tam; i++) {
        printf("%2d ", mat[i][tam - 1 - i]);
    }
}

void ex13() {
    int tami = 5, tamj = 4;
    int mat[tami][tamj];

    srand(time(NULL));
    for (tami = 0; tami < 5; tami++) {
        for (tamj = 0; tamj < 4; tamj++) {
            mat[tami][tamj] = rand() % 10;
        }
    }

    for (tami = 0; tami < 5; tami++) {
        for (tamj = 0; tamj < 4; tamj++) {
            printf("%2d ", mat[tami][tamj]);
        }
        printf("\n");
    }

    printf("\n\n");

    for (tamj = 0; tamj < 4; tamj++) {
        for (tami = 0; tami < 5; tami++) {
            printf("%2d ", mat[tami][tamj]);
        }
        printf("\n");
    }
}//0  1  2  3  4
//
// 2  7  0  1  6
// 3  4  8  5  6  1,0
// 5  0  3  3  7  2,1
// 8  5  7  9  6  3,2
// 2  6  1  8  2  4,3
void ex14() {
    int tam = 4;
    int i, j;
    int mat[tam][tam];

    srand(time(NULL));
    for (i = 0; i < tam; i++) {
        for (j = 0; j < tam; j++) {
            mat[i][j] = rand() % 10;
        }
    }
    printf("matriz normal: \n");

    for (i = 0; i < tam; i++) {
        for (j = 0; j < tam; j++) {
            printf("%2d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n\n");
    printf("matriz com os valores a baixo: \n");
    for (i = 0; i < tam; i++) {
        for (j = 0; j < tam; j++) {
            if (i > j)
                printf("%2d ", mat[i][j]);
        }
        printf("\n");
    }
}

void ex15() {
    int tam = 4, l, c, soma, total, falha = 0;
    int mat[4][4] = {16,3,2,12,5,10,11,8,9,6,7,12,4,15,14,1};
    soma = 0;
    for(l = 0; l < tam; l++){ // soma da diagonal principal
        soma += mat[l][l];
    }
    printf("Diag. principal: %d\n", soma);
    total = soma; // salva a soma da diagonal principal na variável total
    soma = 0;
    for(l = 0; l < tam; l++){ // soma da diagonal secundária
        soma += mat[l][tam - 1 - l];
    }
    printf("Diag. secundaria: %d\n", soma);
    if(total != soma)
        printf("Diagonal secundaria eh diferente!\n");
    for(l = 0; l < tam; l++){ // soma da linhas
        soma = 0;
        for(c = 0; c < tam; c++)
            soma += mat[l][c];
        printf("Linha %d: %d\n", l, soma);
        if(total != soma){
            printf("Linha %d eh diferente\n", l);
            falha++;
        }
    }
    for(c = 0; c < tam; c++){ // soma das colunas são iguais
        soma = 0;
        for(l = 0; l < tam; l++)
            soma += mat[l][c];
        printf("Coluna %d: %d\n", c, soma);
        if(total != soma){
            printf("Coluna %d eh diferente\n", c);
            falha++;
        }
    }
    if(falha == 0)
        printf("\nHe um quadrado magico!!!!\n");
}

void ex16() {
    // estrutura de dados?
    int l, c, linha, coluna, jogador, ganhou, jogadas, opcao;
    char jogo[3][3];
    do{ // deseja jogar novamente?
        jogador = 1;
        ganhou = 0;
        jogadas = 0;
        // como inicializar nossa estrutura de dados?
        for(l = 0; l < 3; l++){
            for(c = 0; c < 3; c++){
                jogo[l][c] = ' ';
            }
        }
        do{ // repete até alguém ganhar ou atingir 9 jogadas
            // imprimir jogo
            printf("\n\n\t 0   1   2\n\n");
            for(l = 0; l < 3; l++){
                for(c = 0; c < 3; c++){
                    if(c == 0)
                        printf("\t");
                    printf(" %c ", jogo[l][c]);
                    if(c < 2)
                        printf("|");
                    if(c == 2)
                        printf("  %d", l);
                }
                if(l < 2)
                    printf("\n\t-----------");
                printf("\n");
            }
            // ler coordenadas
            do{
                printf("\n\JOGADOR 1 = 0\nJOGADOR 2 = X\n");
                printf("\nJOGADOR %d: Digite a linha e a coluna que deseja jogar: ", jogador);
                scanf("%d%d", &linha, &coluna);
            }while(linha < 0 || linha > 2 || coluna < 0 || coluna > 2 || jogo[linha][coluna] != ' ');
            // salvar coordenadas
            if(jogador == 1){
                jogo[linha][coluna] = '0';
                jogador++;
            }
            else{
                jogo[linha][coluna] = 'X';
                jogador = 1;
            }
            jogadas++;
            // alguém ganhou por linha
            if(jogo[0][0] == '0' && jogo[0][1] == '0' && jogo[0][2] == '0' ||
               jogo[1][0] == '0' && jogo[1][1] == '0' && jogo[1][2] == '0' ||
               jogo[2][0] == '0' && jogo[2][1] == '0' && jogo[2][2] == '0'){
                printf("\nParabens! O jogador 1 venceu por linha!\n");
                ganhou = 1;
               }
            if(jogo[0][0] == 'X' && jogo[0][1] == 'X' && jogo[0][2] == 'X' ||
               jogo[1][0] == 'X' && jogo[1][1] == 'X' && jogo[1][2] == 'X' ||
               jogo[2][0] == 'X' && jogo[2][1] == 'X' && jogo[2][2] == 'X'){
                printf("\nParabens! O jogador 2 venceu por linha!\n");
                ganhou = 1;
               }
            // alguém ganhou por coluna
            if(jogo[0][0] == '0' && jogo[1][0] == '0' && jogo[2][0] == '0' ||
               jogo[0][1] == '0' && jogo[1][1] == '0' && jogo[2][1] == '0' ||
               jogo[0][2] == '0' && jogo[1][2] == '0' && jogo[2][2] == '0'){
                printf("\nParabens! O jogador 1 venceu por coluna!\n");
                ganhou = 1;
               }
            if(jogo[0][0] == 'X' && jogo[1][0] == 'X' && jogo[2][0] == 'X' ||
               jogo[0][1] == 'X' && jogo[1][1] == 'X' && jogo[2][1] == 'X' ||
               jogo[0][2] == 'X' && jogo[1][2] == 'X' && jogo[2][2] == 'X'){
                printf("\nParabens! O jogador 2 venceu por coluna!\n");
                ganhou = 1;
               }
            // alguém ganhou na diagonal principal
            if(jogo[0][0] == '0' && jogo[1][1] == '0' && jogo[2][2] == '0'){
                printf("\nParabens! O jogador 1 venceu na diag. principal!\n");
                ganhou = 1;
            }
            if(jogo[0][0] == 'X' && jogo[1][1] == 'X' && jogo[2][2] == 'X'){
                printf("\nParabens! O jogador 2 venceu na diag. principal!\n");
                ganhou = 1;
            }
            // alguém ganhou na diagonal secundária
            if(jogo[0][2] == '0' && jogo[1][1] == '0' && jogo[2][0] == '0'){
                printf("\nParabens! O jogador 1 venceu na diag. secindaria!\n");
                ganhou = 1;
            }
            if(jogo[0][2] == 'X' && jogo[1][1] == 'X' && jogo[2][0] == 'X'){
                printf("\nParabens! O jogador 2 venceu na diag. secundaria!\n");
                ganhou = 1;
            }
        }while(ganhou == 0 && jogadas < 9);
        // imprimir jogo
        printf("\n\n\t 0   1   2\n\n");
        for(l = 0; l < 3; l++){
            for(c = 0; c < 3; c++){
                if(c == 0)
                    printf("\t");
                printf(" %c ", jogo[l][c]);
                if(c < 2)
                    printf("|");
                if(c == 2)
                    printf("  %d", l);
            }
            if(l < 2)
                printf("\n\t-----------");
            printf("\n");
        }
        if(ganhou == 0)
            printf("\nO jogo finalizou sem gamhador!\n");
        printf("\nDigite 1 para jogar novamente: \n");
        scanf("%d", &opcao);
    }while(opcao == 1);
}

//estudo
void teste() {//aula 125 (como evitar repeticoes na geracao de numeros)
    int i = 0, j, igual = 0, vet[25];

    srand(time(NULL));
    do{
        vet[i] = rand() % 50;
        for (j = 0; j < i; j++) {
            if (vet[j] == vet[i])
                igual = 1;
        }
        if (igual == 0)
        i++;
    }while(i < 25);

    for (i = 0; i < 25; i++) {
        printf("%2d ", vet[i]);
    }
}


int main() {

    ex16();
    return 0;
}
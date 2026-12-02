#include <stdio.h>

int listaNotasAlunos (int linha, int j,int lista[][j]){
    int L, nota;     
    for (L = 0; L < linha; L++){ 
        printf ("Digite a nota do aluno (Para encerrar digite -20): ");
        scanf("%d", &nota);
        if (nota == -20){
            break;
        }
        else{
            lista[L][1] = nota;
        }
        printf("Digite o numero do aluno (sem a letra A): ");
        scanf("%d", &lista[L][0]);  
    }
    return L;
}

float mediaNotas(float l, int j,int lista[][j]){
    int soma = 0, i;
    for (i = 0; i < l; i++){
        soma += lista[i][1];
    }
    return soma / l;
}

void mostraLista (int linha, int j,int lista[][j]){
    int L, C;
    printf ("Numero\t\tNota");
    float media = mediaNotas(linha, j,lista);
    for (L = 0; L < linha; L++){
        printf("\n");
        for (C = 0; C < j; C++){
            printf("%d\t\t", lista[L][C]);
        }
        if (lista[L][1] >= media){
            printf("- SUP");
        }
        else{
            printf("- INF");
        }
    }
}
int maiorNota(int size, int j, int lista[][j]){
    int i,maior = lista [0][1];
    for (i = 1; i < size; i++){
        if (lista[i][1] > maior){
            maior = lista[i][1];
        }
    }
    return maior;
}

void estatisticas(int quant_alunos, int j, int lista [][j]){
    float media = mediaNotas(quant_alunos, j, lista);
    int maior = maiorNota(quant_alunos, j, lista);
    printf ("\nA media das notas e: %.1f\n", media);
    printf ("\nA maior nota foi: %d\n", maior);
    int i, menor = lista [0][1];
    for (i = 1; i < quant_alunos; i++){
        if (lista [i][1] < menor){
            menor = lista [i][1];
        }
    }
    printf ("\nA menor nota foi: %d\n",menor);
    float cont_mai = 0, cont_men = 0;
    for (i = 0; i < quant_alunos; i++){
        if (lista [i][1] >= media){
            cont_mai++;
        }
        else{
            cont_men++;
        }
    }
    printf ("\nA porcentagem de notas positivas foi de: %.1f", ((float)cont_mai/quant_alunos) * 100);
    printf ("\nA porcentagem de notas negativas foi de: %.1f", ((float)cont_men/quant_alunos) * 100);

}

int main() {
    int tamanho = 200;
    int n_colunas = 2;
    int M[tamanho][n_colunas];
    int n = listaNotasAlunos(tamanho, n_colunas,M);
    if (n > 0){
        mostraLista(n, n_colunas, M);
        estatisticas(n, n_colunas, M);
    }
    else{
        printf("Sem elementos na lista");
    }
    
    return 0;
}
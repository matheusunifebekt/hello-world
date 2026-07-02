/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
// Exercicio de Algoritmos
// Cadastro de ate 5 alunos com 3 notas cada
// Calcula a media, mostra a situacao (Aprovado ou Reprovado)
// e informa o aluno com a maior media da turma

#include <iostream>
using namespace std;

// Funcao simples que calcula a media de 3 notas
float calcularMedia(float n1, float n2, float n3) {
    float media;
    media = (n1 + n2 + n3) / 3;
    return media;
}

int main() {

    string nomes[5];
    float notas[5][3];
    float medias[5];
    int totalAlunos;

    cout << "=== CADASTRO DE ALUNOS ===" << endl;
    cout << "Quantos alunos deseja cadastrar (1 a 5)? ";
    cin >> totalAlunos;

    // Entrada de dados de cada aluno
    for (int i = 0; i < totalAlunos; i++) {

        cout << endl << "--- Aluno " << (i + 1) << " ---" << endl;

        cout << "Nome: ";
        cin >> nomes[i];

        cout << "Nota 1: ";
        cin >> notas[i][0];

        cout << "Nota 2: ";
        cin >> notas[i][1];

        cout << "Nota 3: ";
        cin >> notas[i][2];

        // chama a funcao para calcular a media do aluno
        medias[i] = calcularMedia(notas[i][0], notas[i][1], notas[i][2]);
    }

    // Descobrir o aluno com a maior media
    int posicaoMaior = 0;
    for (int i = 1; i < totalAlunos; i++) {
        if (medias[i] > medias[posicaoMaior]) {
            posicaoMaior = i;
        }
    }

    // Exibir a tabela final
    cout << endl << "=================== RELATORIO ===================" << endl;
    cout << "Nome\t\tNota1\tNota2\tNota3\tMedia\tSituacao" << endl;

    for (int i = 0; i < totalAlunos; i++) {

        cout << nomes[i] << "\t\t";
        cout << notas[i][0] << "\t";
        cout << notas[i][1] << "\t";
        cout << notas[i][2] << "\t";
        cout << medias[i] << "\t";

        // Estrutura condicional para definir a situacao
        if (medias[i] >= 7) {
            cout << "Aprovado" << endl;
        } else {
            cout << "Reprovado" << endl;
        }
    }

    cout << endl << "Aluno com a maior media da turma: ";
    cout << nomes[posicaoMaior] << " (Media: " << medias[posicaoMaior] << ")" << endl;

    return 0;
}
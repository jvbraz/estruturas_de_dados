/* Copyright [2024] <Alexandre Gonçalves Silva> */
#include <stdexcept>
#include <string>
#include "gtest/gtest.h"
#include "./alocacoes.h"

Aluno *turma(std::string nomes[], int matriculas[], int N) {
    Aluno *t = new Aluno[N];
    for (int i = 0; i < N; i++) {
        t[i].escreveNome(nomes[i]);
        t[i].escreveMatricula(matriculas[i]);
    }
    return t;
}

int main(int argc, char* argv[]) {
    std::srand(std::time(NULL));
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}

//! comment
class TestesAlocacoes: public ::testing::Test {
 protected:
    //! comment
    std::string nomes1[9] = {"Alana", "Arthur", "Lorena", "Maria", "Pedro", "Olivia", "Adriano", "Lucas", "Milton"};
    int matriculas1[9] = {11, 22, 33, 44, 55, 66, 77, 88, 99};
    int N1 = 9;

    std::string nomes2[120] = {"Antonella","Lia","Ava","Pietra","Bia","Cecilia","Camila","Heloise","Jade","Kesia","Kamala","Livia","Liz","Melinda","Maite","Rayka","Raabe","Sol","Zara","Zoe","Alice","Alana","Giovanna","Greta","Mayra","Maira","Livia","Vicky","Giovanna","Emma","Gabriela","Nina","Yasmin","Flora","Leona","Camila","Anne","Layla","Sasha","Eva","Rebeca","Eloa","Luna","Elisa","Kiara","Safira","Charlotte","Mariah","Dominique","Aylla","Ravena","Iris","Louise","Alba","Leonor","Jade","Naomi","Olga","Ava","Vicky","Anthony","Bento","Xavier","Benicio","Dante","Dom","Matteo","Milo","Kalel","Kael","Lorenzo","Lucca","Oliver","Ruan","Skyler","Arlo","Sebastian","Vicente","Uriel","Yuri","Benjamin","Bento","Dominic","Levi","Noah","Otto","Otavio","Pietro","Rian","Zyan","Valentino","Micah","Dilan","Felix","Estevao","Yohan","Kaua","Rael","Yohan","Adriel","Ben","David","Levi","Anton","Elias","Oscar","Bruno","Kalu","Enrico","Isaac","Luciam","Martim","Tadeu","Tobias","Vicent","Xavier","Jordan","Jonas","Gaspar","Fausto"};
    //extraídos de 
    //https://www.dicionariodenomesproprios.com.br/
    //        nomes-de-bebe-para-meninos-e-meninas/
    int matriculas2[120];
    int N2 = 120;
    //for (int i = 0; i < N2; i++) {
    //    matriculas2[i] = 100 + i;
    //}

    // A B C D E F G H I J K L M N O P 
    // Q R S T U V W X Y Z
    int A[26] = {3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 2, 0, 1, 1, 
                 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    
    int B[26] = {12,  7,  4,  6,  7,  3,  5,  1,  2,  4,  7, 14,  9,  3,  5,  2,
                  0,  7,  5,  2,  1,  5,  0,  2,  4,  3};
};

TEST_F(TestesAlocacoes, GruposPorIniciais) {
    Aluno *t1 = turma(nomes1, matriculas1, N1);
    Aluno *t2 = turma(nomes2, matriculas2, N2);
    
    Aluno **g1 = grupos_por_iniciais(t1, N1);
    Aluno **g2 = grupos_por_iniciais(t2, N2);

    for (int k = 0; k < 26; k++) {
        for (int i = 0; i < A[k]; i++) {
            ASSERT_EQ('A'+k, g1[k][i].devolveNome()[0]);
        }
    }

    for (int k = 0; k < 26; k++) {
        for (int i = 0; i < B[k]; i++) {
            ASSERT_EQ('A'+k, g2[k][i].devolveNome()[0]);
        }
    }

    for (int k = 0; k < 26; k++) {
        delete [] g1[k];
        delete [] g2[k];
    }
}

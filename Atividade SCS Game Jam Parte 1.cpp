/*A equipe da SCS Games está organizando uma nova edição da sua Game Jam. Vocês foram
encarregados de criar um protótipo em C para o sistema de registro das equipes e cálculo de
métricas dos jogos desenvolvidos. O programa deve receber entradas simples do usuário e gerar um
mini-relatório final.*/

/*Parte 1: Responda de forma breve (máximo de 3 linhas por questão) como comentários (//) no
topo do seu código C:*/

/*• Questão A: No sistema da Game Jam, o número 48 e a letra F digitados pelo usuário são
dados ou informação? Se o seu programa processar isso e imprimir "A equipe jogou por 48
horas e obteve rank F", o que essa frase representa e qual a diferença estrutural entre os dois
conceitos?*/

/* R: O número 48 e a letra F são dados, porque são valores brutos fornecidos pelo usuário. 
A frase "A equipe jogou por 48 horas e obteve rank F" representa uma informação, pois é o resultado do processamento desses dados com um propósito. 
A diferença estrutural é que dados são elementos isolados, enquanto informação é o contexto ou interpretação desses dados.*/

/*• Questão B: O sistema possui duas restrições imutáveis: o limite de equipes no laboratório
(ex: 50) e a gravidade padrão configurada na engine do jogo (ex: 9.815). Pensando em
segurança de tipagem e visibilidade, explique por que usaríamos #define para um caso e
const para o outro.*/

/* R: Usaríamos #define para o limite de equipes, pois é um valor constante que não muda durante a execução do programa e pode ser usado para definições
 de tamanho de arrays ou condições. Já a gravidade padrão, sendo um valor numérico que pode ser modificado em tempo de execução, seria melhor representada
  com uma variável const. */
#include <stdio.h>
#include "perceptron.h"

int main(void)
{
    const double learning_rate = 0.1;
    const int epochs = 50;

    double inputs[4][2] = {
        {0, 0}, 
        {0, 1}, 
        {1, 0}, 
        {1, 1}
    };

    double dataset_and[4] = {0, 0, 0, 1};
    //double dataset_or[4] = {0, 1, 1, 1};

    double weight[2] = {0.0, 0.0};
    double bias = 0.0;


    for (int i = 0; i < epochs; i++)
    {
        for (int j = 0; j < 4; j++)  
        {
            double x1 = inputs[j][0];
            double x2 = inputs[j][1];

            double prediction = feedforward(x1, x2, weight[0], weight[1], bias);

            double error = dataset_and[j] - prediction;

            if (error != 0)
            {
                update_weights(&weight[0], &weight[1], x1, x2, error, learning_rate, &bias);
            }

        }
    }


    // 
    printf("--- Treinamento Concluido ---\n");
    printf("Pesos Finais: w1 = %.2f, w2 = %.2f\n", weight[0], weight[1]);
    printf("Bias Final: %.2f\n\n", bias);

    printf("--- Teste de Validacao ---\n");
    for (int j = 0; j < 4; j++)
    {
        double x1 = inputs[j][0];
        double x2 = inputs[j][1];
        
        // Chamada do feedforward com os valores finais treinados
        double prediction = feedforward(x1, x2, weight[0], weight[1], bias);
        
        printf("Entrada: [%.0f, %.0f] -> Saida Prevista: %.0f (Esperado: %.0f)\n", 
                x1, x2, prediction, dataset_and[j]);
    }

}
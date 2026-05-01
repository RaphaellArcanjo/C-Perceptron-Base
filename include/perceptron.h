#ifndef PERCEPTRON_H
#define PERCEPTRON_H

double calculate_weighted_sum(double x1, double x2, double w1, double w2, double bias);

double activation(double calculate_weighted_sum);

double feedforward(double x1, double x2, double w1, double w2, double bias);

void update_weights(double *w1, double *w2, double x1, double x2, double error, double learning_rate, double *bias);

#endif
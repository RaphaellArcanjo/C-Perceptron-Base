double calculate_weighted_sum(double x1, double x2, double w1, double w2, double bias)
{
    double sum = (x1 * w1) + (x2 * w2) + bias;

    return sum;
}

double activation(double calculate_weighted_sum)
{
    if(calculate_weighted_sum >= 0)
    {
        return 1.0;
    }
    else
    {
        return 0.0;
    }
}

double feedforward(double x1, double x2, double w1, double w2, double bias)
{
    double weighted_sum = calculate_weighted_sum(x1, x2, w1, w2, bias);

    double prediction = activation(weighted_sum);

    return prediction;
}

void update_weights(double *w1, double *w2, double x1, double x2, double error, double learning_rate, double *bias)
{
    *w1 += (learning_rate * error * x1);
    *w2 += (learning_rate * error * x2);
    *bias += (learning_rate * error);
}
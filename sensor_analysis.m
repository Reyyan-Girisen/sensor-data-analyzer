disp('sensor data is being read...');

data= csvread('sensor_data.csv', 1, 0);

time= data(:, 1);
temperature= data(:,2);
voltage = data(:,3);

figure('Name', 'sensor data analysis');

subplot(2,1,1);
plot(time, temperature, '-or', 'LineWidth', 1.5, 'MarkerFaceColor', 'r');
title ('time vs temperature change');
xlabel('time (s)');
ylabel('temperature (°C)');
grid on;

subplot(2,1,2);
plot(time, voltage, '-ob', 'LineWidth', 1.5, 'MarkerFaceColor', 'b');
title('time vs voltage change');
xlabel('time (s)');
ylabel('voltage (v)');
grid on;

yline(3.5, '--r', 'critical low voltage threshold (3.5V) ', 'LineWidth', 1.5, 'LabelHorizontalAlignment', 'left');

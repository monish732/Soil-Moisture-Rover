clc;
clear;

num_inputs = input('How many moisture level inputs would you like to provide? ');

time_points = zeros(1, num_inputs);
moisture_levels = zeros(1, num_inputs);

for i = 1:num_inputs
    time_points(i) = input(['Enter the time (in hours) for input ' num2str(i) ': ']);
    moisture_levels(i) = input(['Enter the moisture level at time ' num2str(time_points(i)) ' hours (as a percentage): ']);
end

figure;

plot(time_points, moisture_levels, '-o', 'LineWidth', 2, 'MarkerSize', 8);
title('Moisture Level Variation Over Time');
xlabel('Time (hours)');
ylabel('Moisture Level (%)');
grid on;

scatter(time_points, moisture_levels, 100, 'filled', 'MarkerFaceColor', 'r');

for i = 1:num_inputs
    text(time_points(i), moisture_levels(i), [' ' num2str(moisture_levels(i)) '%'], 'VerticalAlignment', 'bottom', 'HorizontalAlignment', 'right');
end

disp('Moisture Levels over Time:');
for i = 1:num_inputs
    disp(['At ' num2str(time_points(i)) ' hours: ' num2str(moisture_levels(i)) '%']);
end

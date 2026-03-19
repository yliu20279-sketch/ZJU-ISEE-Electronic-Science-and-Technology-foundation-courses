% 偏振光实验：光电流与cos^2φ的关系
clc; clear; close all;

% 实验数据
phi = [10 20 30 40 50 60 70 80];       % 角度差 φ = β - β1 (单位：°)
I = [178.0 159.9 132.9 103.3 72.6 43.2 19.8 4.7]; % 光电流 (μA)

% 计算 cos^2φ
cos2_phi = cosd(phi).^2;

% 线性拟合：I = k * cos^2φ + b
p = polyfit(cos2_phi, I, 1);
I_fit = polyval(p, cos2_phi);

% 绘图
figure;
plot(cos2_phi, I, 'o', 'MarkerFaceColor', 'b', 'DisplayName', '实验数据'); hold on;
plot(cos2_phi, I_fit, 'r-', 'LineWidth', 1.5, 'DisplayName', sprintf('拟合直线: I = %.2f·cos^2φ + %.2f', p(1), p(2)));
xlabel('cos^2φ');
ylabel('光电流 I (μA)');
title('光电流与cos^2φ的线性关系');
legend('Location', 'northwest');
grid on;

% 计算相关系数 R^2
R = corrcoef(cos2_phi, I);
R2 = R(1,2)^2;
fprintf('拟合方程: I = %.4f * cos^2φ + %.4f\n', p(1), p(2));
fprintf('相关系数 R^2 = %.4f\n', R2);

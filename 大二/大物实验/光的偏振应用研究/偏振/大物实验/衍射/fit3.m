% ============================================
% 等效角坐标 β₁ 数据分析
% ============================================

% 原始测量数据（单位：度）
beta1 = [73.3, 74.9, 70.8, 73.5];

% ---------- 统计量 ----------
N = numel(beta1);
beta1_mean = mean(beta1);        % 平均值
beta1_std = std(beta1);          % 样本标准偏差（反映测量分散程度）
beta1_se = beta1_std / sqrt(N);  % 标准误（反映平均值不确定度）

% ---------- 输出结果 ----------
fprintf('等效角坐标 β₁ 数据分析结果：\n');
fprintf('  数据: %.2f  %.2f  %.2f  %.2f\n', beta1);
fprintf('  平均 β₁ = %.3f°\n', beta1_mean);
fprintf('  样本标准偏差 s = %.3f°\n', beta1_std);
fprintf('  平均值标准误 s/sqrt(N) = %.3f°\n\n', beta1_se);

% ---------- 可视化 ----------
figure;
errorbar(1:N, beta1, beta1_std*ones(1,N), 'o', 'MarkerSize', 8, ...
         'MarkerFaceColor', 'b', 'Color', 'b', 'LineStyle', 'none');
hold on;
yline(beta1_mean, 'r--', 'LineWidth', 1.2);
text(N+0.2, beta1_mean, sprintf('平均值 %.2f°', beta1_mean), 'Color', 'r');
xlabel('测量编号');
ylabel('等效角坐标 β₁ (°)');
title('等效角坐标 β₁ 分布与平均值');
grid on;

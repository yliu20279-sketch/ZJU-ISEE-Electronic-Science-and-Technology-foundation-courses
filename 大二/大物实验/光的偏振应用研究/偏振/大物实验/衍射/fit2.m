% ============================================
% 布儒斯特角与折射率计算（含不确定度）
% 公式： theta = (theta2 - theta1) / 4  （单位：度）
% n = tan(theta)； 不确定度由角度不确定度传播： dn = sec^2(theta) * dtheta
% ============================================

% ---------- 实验数据（单位：度） ----------
theta1 = [74.0 75.8 74.8 74.6 75.1 74.8];
theta2 = [303.1 297.1 296.7 297.0 297.9 298.1];

% 测量次数
N = numel(theta1);

% ---------- 计算布儒斯特角（度） ----------
theta = (theta2 - theta1) / 4;    % 单位：度

% 将角度转换为弧度（用于 tan 和误差传播）
theta_rad = deg2rad(theta);      % 每次测量的弧度

% ---------- 计算折射率 n ----------
n = tan(theta_rad);

% ---------- 角度的统计量（度） ----------
theta_mean = mean(theta);                % 平均角（度）
theta_std_sample = std(theta);           % 样本标准偏差（度，MATLAB 默认 N-1）
theta_se = theta_std_sample / sqrt(N);  % 平均值的标准误（度）

% ---------- 角度的不确定度换算为弧度 ----------
theta_mean_rad = deg2rad(theta_mean);
theta_std_sample_rad = deg2rad(theta_std_sample);
theta_se_rad = deg2rad(theta_se);

% ---------- 折射率的统计量（直接对 n 求） ----------
n_mean = mean(n);
n_std_sample = std(n);                % n 的样本标准差
n_se = n_std_sample / sqrt(N);       % n 的标准误

% ---------- 误差传播（基于 n = tan(theta)） ----------
% 导数 dn/dtheta = sec^2(theta) ，theta 以弧度计
sec2_at_mean = 1 / (cos(theta_mean_rad)^2);    % sec^2(theta_mean)
dn_from_theta_std = sec2_at_mean * theta_std_sample_rad;  % 由角度样本标准差传播来的 dn
dn_from_theta_se  = sec2_at_mean * theta_se_rad;         % 由角度标准误传播来的 dn

% ---------- 输出结果 ----------
fprintf('每次测量的布儒斯特角 theta（度）:\n');
fprintf('  '); fprintf('%.4f  ', theta); fprintf('\n\n');

fprintf('每次测量的折射率 n = tan(theta):\n');
fprintf('  '); fprintf('%.6f  ', n); fprintf('\n\n');

fprintf('角度统计（度）:\n');
fprintf('  平均theta = %.4f°\n', theta_mean);
fprintf('  样本标准偏差 (s_theta) = %.4f°\n', theta_std_sample);
fprintf('  平均值标准误 (s_theta/sqrt(N)) = %.4f°\n\n', theta_se);

fprintf('角度统计（弧度，便于传播）:\n');
fprintf('  平均theta = %.6f rad\n', theta_mean_rad);
fprintf('  s_theta = %.6e rad\n', theta_std_sample_rad);
fprintf('  标准误 = %.6e rad\n\n', theta_se_rad);

fprintf('折射率统计:\n');
fprintf('  平均 n = %.6f\n', n_mean);
fprintf('  n 的样本标准偏差 = %.6f\n', n_std_sample);
fprintf('  n 的标准误 = %.6f\n\n', n_se);

fprintf('由角度不确定度传播得到的 n 不确定度（基于 mean theta）:\n');
fprintf('  通过角度样本标准差传播: dn = sec^2(theta_mean) * s_theta = %.6f\n', dn_from_theta_std);
fprintf('  通过角度标准误传播:     dn = sec^2(theta_mean) * (s_theta/sqrt(N)) = %.6f\n\n', dn_from_theta_se);

% 额外：对比直接对 n 的统计量与传播结果（便于判断）
fprintf('比较（直接 n 的样本std vs 传播得到的 dn）:\n');
fprintf('  n 样本标准偏差 = %.6f, 传播得到的 dn (from s_theta) = %.6f\n', n_std_sample, dn_from_theta_std);
fprintf('  n 的标准误 = %.6f,         传播得到的 dn (from se) = %.6f\n', n_se, dn_from_theta_se);

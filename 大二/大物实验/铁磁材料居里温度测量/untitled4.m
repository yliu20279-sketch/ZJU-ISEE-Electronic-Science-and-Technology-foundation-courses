% --------------------------
% 步骤1：创建目标画布和坐标轴
% --------------------------
targetFig = figure('Name', '合并三条曲线', 'Position', [100, 100, 800, 500]);  % 设置窗口位置和大小
targetAx = axes(targetFig);  % 创建目标坐标轴，后续曲线将复制到这里


% --------------------------
% 步骤2：定义源图形文件路径（根据实际情况修改）
% --------------------------
figFiles = {'曲线1.fig', '2.fig', '1.fig'};  % 三条曲线对应的fig文件
curveLabels = {'抵挡加热', '自然降温', '高档加热'};  % 曲线标签（需手动匹配源曲线含义）


% --------------------------''
% 步骤3：循环复制三条曲线
% --------------------------
for i = 1:length(figFiles)
    % 打开源Fig文件
    sourceFig = openfig(figFiles{i}, 'invisible');  % 'invisible'避免打开图形窗口干扰操作
    
    % 获取源坐标轴和曲线对象
    sourceAx = gca(sourceFig);  % 获取源图形的当前坐标轴
    curves = findobj(sourceAx, 'Type', 'line');  % 筛选出所有曲线对象（Type='line'）
    
    % 复制曲线到目标坐标轴（保留原始属性）
    if ~isempty(curves)  % 确保存在曲线对象
        copyobj(curves, targetAx);  % 核心函数：将曲线复制到目标坐标轴
    end
    
    % 关闭源Fig文件（释放内存）
    close(sourceFig);
end


% --------------------------
% 步骤4：统一调整目标图形样式
% --------------------------
% 添加图例（需与曲线顺序对应）
legend(targetAx, curveLabels, 'Location', 'best');  % 'best'自动选择最优位置

% 统一坐标轴范围（避免曲线被截断）
xlim(targetAx, 'auto');  % 自动调整X轴范围以包含所有曲线
ylim(targetAx, 'auto');  % 自动调整Y轴范围
grid(targetAx, 'on');  % 添加网格线

% 添加标题和标签
title(targetAx, '低档、高档加热与自然降温曲线比较图');
xlabel(targetAx, 'X轴');
ylabel(targetAx, 'Y轴');
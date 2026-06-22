/*
 * ESP32-C3 PWM Fan Controller - 引脚配置头文件
 * 
 * 此文件定义了所有硬件引脚的配置和相关参数
 */

#ifndef PINS_CONFIG_H
#define PINS_CONFIG_H

// ========== GPIO 引脚定义 ==========
#define PWM_PIN             3       // PWM 输出引脚（风扇驱动）
#define SPEED_POT_PIN       0       // 模拟输入 - 速度电位器
#define BUTTON_PIN          2       // 按钮输入 - 模式切换
#define FAN_TACH_PIN        1       // 数字输入 - 风扇转速反馈

// ========== I2C 引脚定义 ==========
#define OLED_SDA_PIN        7       // I2C 数据线
#define OLED_SCL_PIN        6       // I2C 时钟线
#define OLED_I2C_ADDRESS    0x3C    // OLED I2C 地址

// ========== PWM 参数 ==========
#define PWM_CHANNEL         0       // PWM 通道 0
#define PWM_FREQUENCY       5000    // PWM 频率 (Hz) - 5kHz 标准风扇频率
#define PWM_RESOLUTION      8       // PWM 分辨率 (bit) - 0-255

// ========== PWM 范围 ==========
#define PWM_MIN_VALUE       50      // 最小 PWM 值 (约 20%)
#define PWM_MAX_VALUE       255     // 最大 PWM 值 (100%)
#define PWM_INIT_VALUE      128     // 初始 PWM 值 (50%)

// ========== 时间参数 ==========
#define LOOP_UPDATE_TIME    100     // 主循环更新时间 (ms)
#define RPM_CALC_INTERVAL   1000    // RPM 计算间隔 (ms)
#define DEBOUNCE_TIME       50      // 按钮防抖时间 (ms)
#define DISPLAY_UPDATE_TIME 100     // 显示屏刷新时间 (ms)

// ========== OLED 屏幕参数 ==========
#define SCREEN_WIDTH        128     // OLED 屏幕宽度 (像素)
#define SCREEN_HEIGHT       64      // OLED 屏幕高度 (像素)
#define OLED_RESET          -1      // OLED 重置引脚 (-1 = 软件重置)

// ========== 风扇参数 ==========
#define FAN_PULSES_PER_REV  2       // 风扇每转脉冲数 (通常是 2 或 4)
#define FAN_MIN_RPM         500     // 风扇最小 RPM
#define FAN_MAX_RPM         10000   // 风扇最大 RPM

// ========== 串行通信参数 ==========
#define SERIAL_BAUDRATE    115200   // 串行波特率

// ========== ADC 参数 ==========
#define ADC_RESOLUTION      12      // ADC 分辨率 (bit) - 4096 级
#define POT_MIN_VALUE       0       // 电位器最小值
#define POT_MAX_VALUE       4095    // 电位器最大值

// ========== 功能开关 ==========
#define ENABLE_SERIAL_DEBUG 1       // 是否启用串行调试输出
#define ENABLE_AUTO_MODE    1       // 是否启用自动模式
#define ENABLE_PWM_SMOOTH   1       // 是否启用 PWM 平滑变化

#endif // PINS_CONFIG_H

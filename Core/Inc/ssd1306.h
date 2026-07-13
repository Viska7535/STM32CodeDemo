#ifndef __SSD1306_H
#define __SSD1306_H

#include "stm32f1xx_hal.h"

#define SSD1306_I2C_ADDR      0x78  // 7-bit 0x3C << 1
#define SSD1306_WIDTH          128
#define SSD1306_HEIGHT         64
#define SSD1306_BUFFER_SIZE   (SSD1306_WIDTH * SSD1306_HEIGHT / 8)

void ssd1306_Init(I2C_HandleTypeDef *hi2c);
void ssd1306_Update(void);
void ssd1306_Clear(void);
void ssd1306_DrawPixel(uint8_t x, uint8_t y, uint8_t on);

void ssd1306_DrawHLine(uint8_t x0, uint8_t x1, uint8_t y, uint8_t on);
void ssd1306_DrawVLine(uint8_t x, uint8_t y0, uint8_t y1, uint8_t on);
void ssd1306_DrawRect(uint8_t x, uint8_t y, uint8_t w, uint8_t h, uint8_t on);
void ssd1306_WriteChar(uint8_t x, uint8_t y, char ch);
void ssd1306_WriteString(uint8_t x, uint8_t y, const char *str);

#endif

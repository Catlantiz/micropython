// Board and hardware specific configuration
#define MICROPY_HW_BOARD_NAME                   "YD-RP2040 16MB"

#undef PICO_FLASH_SPI_CLKDIV
#define PICO_FLASH_SPI_CLKDIV                   4

#undef PICO_FLASH_SIZE_BYTES
#define PICO_FLASH_SIZE_BYTES                   (16 * 1024 * 1024)

#undef MICROPY_HW_FLASH_STORAGE_BYTES
#define MICROPY_HW_FLASH_STORAGE_BYTES          (15744 * 1024)

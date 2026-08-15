#pragma once

#include_next <mcuconf.h>

// Explicitly enable the SPI0 engine for your silkscreen pins
#undef RP_SPI_USE_SPI0
#define RP_SPI_USE_SPI0 TRUE

// Turn off the unused SPI1 block to prevent resource conflict mapping
#undef RP_SPI_USE_SPI1
#define RP_SPI_USE_SPI1 FALSE

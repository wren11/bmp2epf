#include <stdexcept>
#include "GdiFIle.h"

void gdi_extract(std::string fileName, BmpData* outa)
{
	if (!bmpextract(fileName, outa))
		throw std::runtime_error("cant open input file");
}
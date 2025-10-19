#pragma once

#include "3rdparty/3rdpartyConfig.h"

#define _USE_MATH_DEFINES

#if defined(_WIN32)
#	define NOMINMAX
#	define WIN32_LEAN_AND_MEAN
#endif

#if defined(_MSC_VER)
#	pragma warning(push, 3)
//#	pragma warning(disable : 4061)
#endif

#include <cmath>
#include <cassert>
#include <cstdint>

#include <stb/stb_image.h>

#define RGFWDEF
#include <RGFW/RGFW.h>

#if defined(_MSC_VER)
#	pragma warning(pop)
#endif
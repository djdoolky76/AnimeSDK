#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPCNPBEJEOL.h"
#include "unitysdk/System/ValueType.h"

class NapLodControllerGroup;

inline static constexpr unsigned int NBHMDENDLCD_TypeDefinitionIndex = 80146;

struct alignas(8) NBHMDENDLCD
{
	::NapLodControllerGroup* OOPAIKKGICN; // 0x10
	::OPCNPBEJEOL FKHKAOPCEMJ; // 0x18
};

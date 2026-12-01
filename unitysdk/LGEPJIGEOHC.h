#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFMIKNANAKI.h"

#define LGEPJIGEOHC__CTOR_OFFSET UNITYSDK_OFFSET(0x12E3F490)

inline static constexpr unsigned int LGEPJIGEOHC_TypeDefinitionIndex = 85762;

class LGEPJIGEOHC : public ::BFMIKNANAKI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEPJIGEOHC__CTOR_OFFSET))(this);
	}
};

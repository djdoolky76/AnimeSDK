#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

#define BHHONGPLMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x153E1B20)

inline static constexpr unsigned int BHHONGPLMAP_TypeDefinitionIndex = 48510;

class BHHONGPLMAP : public ::ENDALECDBKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHONGPLMAP__CTOR_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OFFKOBMAOPE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x210D6510)
#define OFFKOBMAOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x210DC960)

inline static constexpr unsigned int OFFKOBMAOPE_TypeDefinitionIndex = 29563;

class OFFKOBMAOPE : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFKOBMAOPE__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFKOBMAOPE_OCBKAGJIFII_OFFSET))(this);
	}
};

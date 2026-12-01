#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

#define GAPHHIICNPH__CTOR_OFFSET UNITYSDK_OFFSET(0x20AE4820)

inline static constexpr unsigned int GAPHHIICNPH_TypeDefinitionIndex = 29723;

class GAPHHIICNPH : public ::BLDMLBBFJHO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAPHHIICNPH__CTOR_OFFSET))(this);
	}
};

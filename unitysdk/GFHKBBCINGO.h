#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGNIBNCIHDC.h"

#define GFHKBBCINGO__CTOR_OFFSET UNITYSDK_OFFSET(0x151E87D0)

inline static constexpr unsigned int GFHKBBCINGO_TypeDefinitionIndex = 83355;

class GFHKBBCINGO : public ::HGNIBNCIHDC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHKBBCINGO__CTOR_OFFSET))(this);
	}
};

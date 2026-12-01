#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHFFGBCAGMO.h"

#define CHDKMIBIINM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD6D00)

inline static constexpr unsigned int CHDKMIBIINM_TypeDefinitionIndex = 82553;

class CHDKMIBIINM : public ::IHFFGBCAGMO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDKMIBIINM__CTOR_OFFSET))(this);
	}
};

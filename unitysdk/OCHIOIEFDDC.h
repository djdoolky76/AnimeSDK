#pragma once
#include "unitysdk/unitysdk.h"

#define OCHIOIEFDDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1488F680)

inline static constexpr unsigned int OCHIOIEFDDC_TypeDefinitionIndex = 78616;

class OCHIOIEFDDC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCHIOIEFDDC__CTOR_OFFSET))(this);
	}
};

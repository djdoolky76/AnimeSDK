#pragma once
#include "unitysdk/unitysdk.h"

#define CEOENLEPNFO__CTOR_OFFSET UNITYSDK_OFFSET(0x184947C0)

inline static constexpr unsigned int CEOENLEPNFO_TypeDefinitionIndex = 64633;

class CEOENLEPNFO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOENLEPNFO__CTOR_OFFSET))(this);
	}
};

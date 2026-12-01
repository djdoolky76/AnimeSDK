#pragma once
#include "unitysdk/unitysdk.h"

#define EAAILILFNJO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A2C8E0)

inline static constexpr unsigned int EAAILILFNJO_TypeDefinitionIndex = 80560;

class EAAILILFNJO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAAILILFNJO__CTOR_OFFSET))(this);
	}
};

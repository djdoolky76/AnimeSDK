#pragma once
#include "unitysdk/unitysdk.h"

#define DFILNEMKEPP__CTOR_OFFSET UNITYSDK_OFFSET(0x19202B60)

inline static constexpr unsigned int DFILNEMKEPP_TypeDefinitionIndex = 70169;

class DFILNEMKEPP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFILNEMKEPP__CTOR_OFFSET))(this);
	}
};

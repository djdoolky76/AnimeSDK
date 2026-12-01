#pragma once
#include "unitysdk/unitysdk.h"

#define OCMCOGDOPLN__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0B500)

inline static constexpr unsigned int OCMCOGDOPLN_TypeDefinitionIndex = 82608;

class OCMCOGDOPLN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCMCOGDOPLN__CTOR_OFFSET))(this);
	}
};

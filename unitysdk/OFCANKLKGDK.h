#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAINBBCOOIN.h"

#define OFCANKLKGDK__CTOR_OFFSET UNITYSDK_OFFSET(0xC9603B0)

inline static constexpr unsigned int OFCANKLKGDK_TypeDefinitionIndex = 55277;

class OFCANKLKGDK : public ::DAINBBCOOIN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFCANKLKGDK__CTOR_OFFSET))(this);
	}
};

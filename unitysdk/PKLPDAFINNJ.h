#pragma once
#include "unitysdk/unitysdk.h"

#define PKLPDAFINNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA7EAA0)

inline static constexpr unsigned int PKLPDAFINNJ_TypeDefinitionIndex = 94423;

class PKLPDAFINNJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKLPDAFINNJ__CTOR_OFFSET))(this);
	}
};

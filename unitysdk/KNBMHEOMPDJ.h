#pragma once
#include "unitysdk/unitysdk.h"

#define KNBMHEOMPDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x158695C0)

inline static constexpr unsigned int KNBMHEOMPDJ_TypeDefinitionIndex = 52363;

class KNBMHEOMPDJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBMHEOMPDJ__CTOR_OFFSET))(this);
	}
};

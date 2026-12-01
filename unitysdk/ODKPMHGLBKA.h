#pragma once
#include "unitysdk/unitysdk.h"

#define ODKPMHGLBKA__CTOR_OFFSET UNITYSDK_OFFSET(0x158F2650)

inline static constexpr unsigned int ODKPMHGLBKA_TypeDefinitionIndex = 74180;

class ODKPMHGLBKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKPMHGLBKA__CTOR_OFFSET))(this);
	}
};

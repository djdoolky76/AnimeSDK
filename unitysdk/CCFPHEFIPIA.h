#pragma once
#include "unitysdk/unitysdk.h"

#define CCFPHEFIPIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B58D4A0)

inline static constexpr unsigned int CCFPHEFIPIA_TypeDefinitionIndex = 91269;

class CCFPHEFIPIA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCFPHEFIPIA__CTOR_OFFSET))(this);
	}
};

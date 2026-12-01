#pragma once
#include "unitysdk/unitysdk.h"

#define KBAOPDDIEEG__CTOR_OFFSET UNITYSDK_OFFSET(0x16B7C760)

inline static constexpr unsigned int KBAOPDDIEEG_TypeDefinitionIndex = 41305;

class KBAOPDDIEEG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBAOPDDIEEG__CTOR_OFFSET))(this);
	}
};

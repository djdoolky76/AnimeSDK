#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DGDOKLAJKFK__CTOR_OFFSET UNITYSDK_OFFSET(0x18BA92F0)

inline static constexpr unsigned int DGDOKLAJKFK_TypeDefinitionIndex = 70262;

class DGDOKLAJKFK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGDOKLAJKFK__CTOR_OFFSET))(this);
	}
};

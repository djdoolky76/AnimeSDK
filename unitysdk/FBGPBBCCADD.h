#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FBGPBBCCADD__CTOR_OFFSET UNITYSDK_OFFSET(0x156FBCD0)

inline static constexpr unsigned int FBGPBBCCADD_TypeDefinitionIndex = 45703;

class FBGPBBCCADD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGPBBCCADD__CTOR_OFFSET))(this);
	}
};

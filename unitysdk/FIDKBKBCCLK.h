#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FIDKBKBCCLK__CTOR_OFFSET UNITYSDK_OFFSET(0x16CB6270)

inline static constexpr unsigned int FIDKBKBCCLK_TypeDefinitionIndex = 92552;

class FIDKBKBCCLK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIDKBKBCCLK__CTOR_OFFSET))(this);
	}
};

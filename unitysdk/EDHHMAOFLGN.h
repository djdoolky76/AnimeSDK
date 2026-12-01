#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EDHHMAOFLGN__CTOR_OFFSET UNITYSDK_OFFSET(0x19B7AF80)

inline static constexpr unsigned int EDHHMAOFLGN_TypeDefinitionIndex = 83154;

class EDHHMAOFLGN : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDHHMAOFLGN__CTOR_OFFSET))(this);
	}
};

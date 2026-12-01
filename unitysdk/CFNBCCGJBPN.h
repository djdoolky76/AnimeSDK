#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define CFNBCCGJBPN__CTOR_OFFSET UNITYSDK_OFFSET(0x12C26E70)

inline static constexpr unsigned int CFNBCCGJBPN_TypeDefinitionIndex = 55580;

class CFNBCCGJBPN : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNBCCGJBPN__CTOR_OFFSET))(this);
	}
};

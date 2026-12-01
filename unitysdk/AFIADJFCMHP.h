#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class CELABLIFCNL;

#define AFIADJFCMHP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x776120)

inline static constexpr unsigned int AFIADJFCMHP_TypeDefinitionIndex = 74805;

struct alignas(8) AFIADJFCMHP
{
	::CELABLIFCNL* HBJLOELCJFI; // 0x10
	::CELABLIFCNL* NBLFDFCOEDB; // 0x18

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIADJFCMHP_OCBKAGJIFII_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGNIBNCIHDC.h"

class HHNNJNGAPGB;

#define MBPNPKHMJHL_FKEAACFJCJI_OFFSET UNITYSDK_OFFSET(0x15DBF900)
#define MBPNPKHMJHL__CTOR_OFFSET UNITYSDK_OFFSET(0x15DBF8F0)

inline static constexpr unsigned int MBPNPKHMJHL_TypeDefinitionIndex = 78888;

class MBPNPKHMJHL : public ::HGNIBNCIHDC
{
public:
	::HHNNJNGAPGB* _PINBMCMHCPG_k__BackingField; // 0x10

	::System::Void _ctor(::HHNNJNGAPGB* EGDHNPAGJMC)
	{
		return ((::System::Void(*)(::PVOID, ::HHNNJNGAPGB*))((::PBYTE)hIl2Cpp + MBPNPKHMJHL__CTOR_OFFSET))(this, EGDHNPAGJMC);
	}

	::HHNNJNGAPGB* FKEAACFJCJI()
	{
		return ((::HHNNJNGAPGB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBPNPKHMJHL_FKEAACFJCJI_OFFSET))(this);
	}
};

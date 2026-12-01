#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKCLJLMMECD.h"

class JAMCMFGEAIM;

#define OELFHEAGLBN_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1956E540)
#define OELFHEAGLBN_MAANJPMEIEO_OFFSET UNITYSDK_OFFSET(0x1956E5E0)
#define OELFHEAGLBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1956E5D0)

inline static constexpr unsigned int OELFHEAGLBN_TypeDefinitionIndex = 70294;

class OELFHEAGLBN : public ::LKCLJLMMECD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OELFHEAGLBN__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OELFHEAGLBN_CEPAOGEELIO_OFFSET))(this);
	}

	::OELFHEAGLBN* MAANJPMEIEO(::System::Int32 NLNMPJOJNGE, ::JAMCMFGEAIM* DCILDJDMLEN)
	{
		return ((::OELFHEAGLBN*(*)(::PVOID, ::System::Int32, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + OELFHEAGLBN_MAANJPMEIEO_OFFSET))(this, NLNMPJOJNGE, DCILDJDMLEN);
	}
};

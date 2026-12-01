#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKCLJLMMECD.h"

class JAMCMFGEAIM;

#define GPLIMDNNBHO_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x13CC2870)
#define GPLIMDNNBHO_MAANJPMEIEO_OFFSET UNITYSDK_OFFSET(0x13CC2910)
#define GPLIMDNNBHO__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC2900)

inline static constexpr unsigned int GPLIMDNNBHO_TypeDefinitionIndex = 96588;

class GPLIMDNNBHO : public ::LKCLJLMMECD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLIMDNNBHO__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPLIMDNNBHO_CEPAOGEELIO_OFFSET))(this);
	}

	::GPLIMDNNBHO* MAANJPMEIEO(::System::Int32 NLNMPJOJNGE, ::JAMCMFGEAIM* DCILDJDMLEN)
	{
		return ((::GPLIMDNNBHO*(*)(::PVOID, ::System::Int32, ::JAMCMFGEAIM*))((::PBYTE)hIl2Cpp + GPLIMDNNBHO_MAANJPMEIEO_OFFSET))(this, NLNMPJOJNGE, DCILDJDMLEN);
	}
};

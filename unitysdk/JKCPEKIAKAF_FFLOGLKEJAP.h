#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AJCAHLIGHFD;

#define JKCPEKIAKAF_FFLOGLKEJAP_ELELALHAHOE_OFFSET UNITYSDK_OFFSET(0xFED2B40)
#define JKCPEKIAKAF_FFLOGLKEJAP__CTOR_OFFSET UNITYSDK_OFFSET(0xFED2B30)

inline static constexpr unsigned int JKCPEKIAKAF_FFLOGLKEJAP_TypeDefinitionIndex = 53770;

class JKCPEKIAKAF_FFLOGLKEJAP : public ::System::Object
{
public:
	::System::Int32 HGOBOLAFJBL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKCPEKIAKAF_FFLOGLKEJAP__CTOR_OFFSET))(this);
	}

	::System::Boolean ELELALHAHOE(::AJCAHLIGHFD* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::AJCAHLIGHFD*))((::PBYTE)hIl2Cpp + JKCPEKIAKAF_FFLOGLKEJAP_ELELALHAHOE_OFFSET))(this, NLIGAOIEMNM);
	}
};

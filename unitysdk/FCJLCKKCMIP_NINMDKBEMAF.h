#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PPNFMHFPDCO;

#define FCJLCKKCMIP_NINMDKBEMAF_KMJDKELKDED_OFFSET UNITYSDK_OFFSET(0x19861030)
#define FCJLCKKCMIP_NINMDKBEMAF__CTOR_OFFSET UNITYSDK_OFFSET(0x19861020)

inline static constexpr unsigned int FCJLCKKCMIP_NINMDKBEMAF_TypeDefinitionIndex = 54991;

class FCJLCKKCMIP_NINMDKBEMAF : public ::System::Object
{
public:
	::PPNFMHFPDCO* PKIBMKHPGAN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_NINMDKBEMAF__CTOR_OFFSET))(this);
	}

	::System::Boolean KMJDKELKDED(::PPNFMHFPDCO* PKFFCPMDIIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::PPNFMHFPDCO*))((::PBYTE)hIl2Cpp + FCJLCKKCMIP_NINMDKBEMAF_KMJDKELKDED_OFFSET))(this, PKFFCPMDIIM);
	}
};

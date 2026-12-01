#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define LPLLPACHGCL_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x13F6A470)
#define LPLLPACHGCL_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x13F6A580)
#define LPLLPACHGCL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F6A510)

inline static constexpr unsigned int LPLLPACHGCL_TypeDefinitionIndex = 60099;

class LPLLPACHGCL : public ::LNPHFPJPOHO
{
public:
	::UnityEngine::Vector3 AOIMDAIKKGH; // 0x90
	::UnityEngine::Vector3 OPOLOBNHGHJ; // 0x9C
	::UnityEngine::Vector3 NLMKBLNBDIG; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLLPACHGCL__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLLPACHGCL_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLLPACHGCL_DMCMALDCCNL_OFFSET))(this);
	}
};

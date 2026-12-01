#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OENJMHOFDIB.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define IFBDAGJCGMC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x116787E0)
#define IFBDAGJCGMC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x116787F0)
#define IFBDAGJCGMC__CTOR_OFFSET UNITYSDK_OFFSET(0x116787D0)

inline static constexpr unsigned int IFBDAGJCGMC_TypeDefinitionIndex = 87980;

class IFBDAGJCGMC : public ::System::Object
{
public:
	::System::String* _KANFADFGACO_k__BackingField; // 0x10
	::OENJMHOFDIB _HGLMCGCDNAK_k__BackingField; // 0x18

	::System::Void _ctor(::OENJMHOFDIB EDLHIBBHHIK, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::OENJMHOFDIB, ::System::String*))((::PBYTE)hIl2Cpp + IFBDAGJCGMC__CTOR_OFFSET))(this, EDLHIBBHHIK, NEMKIJAJPDC);
	}

	::OENJMHOFDIB ELNBPOACCMK()
	{
		return ((::OENJMHOFDIB(*)(::PVOID))((::PBYTE)hIl2Cpp + IFBDAGJCGMC_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFBDAGJCGMC_KKEIOLLBCJM_OFFSET))(this);
	}
};

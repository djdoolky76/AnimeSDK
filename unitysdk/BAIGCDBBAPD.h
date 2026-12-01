#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GJJDLHPHECE.h"
#include "unitysdk/Share/EPropertyType.h"
#include "unitysdk/AHEKEELBEGI.h"
#include "unitysdk/HLFDIHMCFFL.h"
#include "unitysdk/System/Nullable_1.h"

class MFMJJPPCBLI;

#define BAIGCDBBAPD_MCCGPOGDNPO_OFFSET UNITYSDK_OFFSET(0x17AD2200)
#define BAIGCDBBAPD__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD21F0)

inline static constexpr unsigned int BAIGCDBBAPD_TypeDefinitionIndex = 10286;

class BAIGCDBBAPD : public ::GJJDLHPHECE
{
public:
	::System::Void _ctor(::HLFDIHMCFFL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HLFDIHMCFFL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BAIGCDBBAPD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Nullable_1<::AHEKEELBEGI> MCCGPOGDNPO(::Share::EPropertyType EDLHIBBHHIK)
	{
		return ((::System::Nullable_1<::AHEKEELBEGI>(*)(::PVOID, ::Share::EPropertyType))((::PBYTE)hIl2Cpp + BAIGCDBBAPD_MCCGPOGDNPO_OFFSET))(this, EDLHIBBHHIK);
	}
};

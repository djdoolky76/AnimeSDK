#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MAPBJJINPDK_EPBGBOIEPFF.h"
#include "unitysdk/System/Object.h"

class OGPNBCDLGPD;

#define MAPBJJINPDK__CTOR_OFFSET UNITYSDK_OFFSET(0x16919F90)

inline static constexpr unsigned int MAPBJJINPDK_TypeDefinitionIndex = 76005;

class MAPBJJINPDK : public ::System::Object
{
public:
	::OGPNBCDLGPD* GNHLLGBGPBL; // 0x10
	::MAPBJJINPDK_EPBGBOIEPFF EDLHIBBHHIK; // 0x18
	::System::Byte _padding0[0x4];
	::System::Int64 DCMEBNJAFNN; // 0x20

	::System::Void _ctor(::OGPNBCDLGPD* GNHLLGBGPBL, ::MAPBJJINPDK_EPBGBOIEPFF EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::OGPNBCDLGPD*, ::MAPBJJINPDK_EPBGBOIEPFF))((::PBYTE)hIl2Cpp + MAPBJJINPDK__CTOR_OFFSET))(this, GNHLLGBGPBL, EDLHIBBHHIK);
	}
};

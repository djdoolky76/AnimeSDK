#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GONOKIGPOPD_KEMEHHDJLBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x83C1F0)
#define GONOKIGPOPD_KEMEHHDJLBG__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int GONOKIGPOPD_KEMEHHDJLBG_TypeDefinitionIndex = 39713;

struct alignas(4) GONOKIGPOPD_KEMEHHDJLBG
{
	::System::UInt32 OJBOLFHKDPA; // 0x10

	::System::Void _ctor(::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GONOKIGPOPD_KEMEHHDJLBG__CTOR_OFFSET))(this, GJFHHEBPBIF);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GONOKIGPOPD_KEMEHHDJLBG_DISPOSE_OFFSET))(this);
	}
};

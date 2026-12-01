#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDOKDHGHAJE.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/MBKNJDEADKI.h"

class MFMJJPPCBLI;

#define AOBGGHENCKJ_PDHIMEGCBBN_OFFSET UNITYSDK_OFFSET(0x11C8EBB0)
#define AOBGGHENCKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x11C8EBA0)

inline static constexpr unsigned int AOBGGHENCKJ_TypeDefinitionIndex = 98007;

class AOBGGHENCKJ : public ::DDOKDHGHAJE
{
public:
	::System::Nullable_1<::System::Single> IBHKBDJMMAK; // 0x70

	::System::Void _ctor(::MBKNJDEADKI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MBKNJDEADKI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AOBGGHENCKJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single PDHIMEGCBBN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBGGHENCKJ_PDHIMEGCBBN_OFFSET))(this);
	}
};

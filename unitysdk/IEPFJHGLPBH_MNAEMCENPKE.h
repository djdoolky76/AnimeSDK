#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DKBHIPOBIJC.h"

class IEPFJHGLPBH_IDOPPIHLFID;

#define IEPFJHGLPBH_MNAEMCENPKE_DNEDAIEIOEF_OFFSET UNITYSDK_OFFSET(0x1A12F1D0)
#define IEPFJHGLPBH_MNAEMCENPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A12F1C0)

inline static constexpr unsigned int IEPFJHGLPBH_MNAEMCENPKE_TypeDefinitionIndex = 79744;

class IEPFJHGLPBH_MNAEMCENPKE : public ::System::Object
{
public:
	::IEPFJHGLPBH_IDOPPIHLFID* JOKIHLJDNPP; // 0x10
	::System::Int32 NPEBDKCKMOI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPFJHGLPBH_MNAEMCENPKE__CTOR_OFFSET))(this);
	}

	::System::Void DNEDAIEIOEF(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + IEPFJHGLPBH_MNAEMCENPKE_DNEDAIEIOEF_OFFSET))(this, MGGDCJKMBEP);
	}
};

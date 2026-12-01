#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHBIAINCHNO.h"
#include "unitysdk/GHJCMKODOGI.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

class MFMJJPPCBLI;

#define KEDGPDCCKOG_DDMHNJKJHEK_OFFSET UNITYSDK_OFFSET(0x16C50EB0)
#define KEDGPDCCKOG_IBJBKGGABCH_OFFSET UNITYSDK_OFFSET(0x16C50BC0)
#define KEDGPDCCKOG_NFBNHOEMNGD_OFFSET UNITYSDK_OFFSET(0x16C50FC0)
#define KEDGPDCCKOG_NHGLKKHOIAN_OFFSET UNITYSDK_OFFSET(0x16C50FF0)
#define KEDGPDCCKOG__CTOR_OFFSET UNITYSDK_OFFSET(0x16C50BA0)

inline static constexpr unsigned int KEDGPDCCKOG_TypeDefinitionIndex = 14222;

class KEDGPDCCKOG : public ::BHBIAINCHNO
{
public:
	::System::Int32 NMAOCEMACKL; // 0x48
	::System::Int32 FPOHHHDJCMF; // 0x4C

	::System::Void _ctor(::GHJCMKODOGI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GHJCMKODOGI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KEDGPDCCKOG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void IBJBKGGABCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDGPDCCKOG_IBJBKGGABCH_OFFSET))(this);
	}

	::System::Int32 NFBNHOEMNGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDGPDCCKOG_NFBNHOEMNGD_OFFSET))(this);
	}

	::System::Int32 NHGLKKHOIAN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KEDGPDCCKOG_NHGLKKHOIAN_OFFSET))(this);
	}

	::System::Int32 DDMHNJKJHEK(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Char> GMDFPPPNGLF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Char>))((::PBYTE)hIl2Cpp + KEDGPDCCKOG_DDMHNJKJHEK_OFFSET))(this, GMDFPPPNGLF);
	}
};

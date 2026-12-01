#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"
#include "unitysdk/System/ValueType.h"

#define DPPMPDPNOEO_BCCGDGIHOMH_OFFSET UNITYSDK_OFFSET(0x88CD50)
#define DPPMPDPNOEO_ECKHHNCIGCE_OFFSET UNITYSDK_OFFSET(0x88CD60)
#define DPPMPDPNOEO_FNENMADOALH_OFFSET UNITYSDK_OFFSET(0x88CCB0)
#define DPPMPDPNOEO_OCFBMNBEBPP_OFFSET UNITYSDK_OFFSET(0x88CCC0)
#define DPPMPDPNOEO_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x38FDB0)
#define DPPMPDPNOEO_PGPGBHGLMNB_OFFSET UNITYSDK_OFFSET(0x88CD40)
#define DPPMPDPNOEO__CTOR_OFFSET UNITYSDK_OFFSET(0x5FE820)

inline static constexpr unsigned int DPPMPDPNOEO_TypeDefinitionIndex = 79659;

struct alignas(8) DPPMPDPNOEO
{
	::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> CMJFIDOFHMG; // 0x10
	::System::Byte _padding0[0x10];
	::System::Int32 MHLILJEPIAO; // 0x28

	::System::Void _ctor(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> GMDFPPPNGLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + DPPMPDPNOEO__CTOR_OFFSET))(this, GMDFPPPNGLF);
	}

	::System::UInt16 FNENMADOALH()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPMPDPNOEO_FNENMADOALH_OFFSET))(this);
	}

	::System::Int32 OHJECOFEGBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPMPDPNOEO_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Byte OCFBMNBEBPP()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPMPDPNOEO_OCFBMNBEBPP_OFFSET))(this);
	}

	::System::Int64 PGPGBHGLMNB()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPMPDPNOEO_PGPGBHGLMNB_OFFSET))(this);
	}

	::System::UInt32 BCCGDGIHOMH()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPMPDPNOEO_BCCGDGIHOMH_OFFSET))(this);
	}

	::System::Int32 ECKHHNCIGCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPPMPDPNOEO_ECKHHNCIGCE_OFFSET))(this);
	}
};

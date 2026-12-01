#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CDJOMMDDEBH_KCHGJFALCDG_HGOCIOKHMJM_OFFSET UNITYSDK_OFFSET(0x399110)
#define CDJOMMDDEBH_KCHGJFALCDG_KAEPHAHGEHP_OFFSET UNITYSDK_OFFSET(0x399360)
#define CDJOMMDDEBH_KCHGJFALCDG_KJNGMGPPNHL_OFFSET UNITYSDK_OFFSET(0x771270)
#define CDJOMMDDEBH_KCHGJFALCDG_ODLBIBPNHNM_OFFSET UNITYSDK_OFFSET(0x405370)

inline static constexpr unsigned int CDJOMMDDEBH_KCHGJFALCDG_TypeDefinitionIndex = 58604;

struct alignas(4) CDJOMMDDEBH_KCHGJFALCDG
{
	::System::Single _KDHDOHOMFGL_k__BackingField; // 0x10
	::System::Single _CPLHOIHEDJH_k__BackingField; // 0x14

	::System::Single ODLBIBPNHNM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_KCHGJFALCDG_ODLBIBPNHNM_OFFSET))(this);
	}

	::System::Single KAEPHAHGEHP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_KCHGJFALCDG_KAEPHAHGEHP_OFFSET))(this);
	}

	::System::Void KJNGMGPPNHL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_KCHGJFALCDG_KJNGMGPPNHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HGOCIOKHMJM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CDJOMMDDEBH_KCHGJFALCDG_HGOCIOKHMJM_OFFSET))(this, HNKPIJBBEMN);
	}
};

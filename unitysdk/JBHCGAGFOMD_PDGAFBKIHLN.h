#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JBHCGAGFOMD_PDGAFBKIHLN_HGOCIOKHMJM_OFFSET UNITYSDK_OFFSET(0x399110)
#define JBHCGAGFOMD_PDGAFBKIHLN_KAEPHAHGEHP_OFFSET UNITYSDK_OFFSET(0x399360)
#define JBHCGAGFOMD_PDGAFBKIHLN_KJNGMGPPNHL_OFFSET UNITYSDK_OFFSET(0x771270)
#define JBHCGAGFOMD_PDGAFBKIHLN_ODLBIBPNHNM_OFFSET UNITYSDK_OFFSET(0x405370)

inline static constexpr unsigned int JBHCGAGFOMD_PDGAFBKIHLN_TypeDefinitionIndex = 67120;

struct alignas(4) JBHCGAGFOMD_PDGAFBKIHLN
{
	::System::Single _KDHDOHOMFGL_k__BackingField; // 0x10
	::System::Single _CPLHOIHEDJH_k__BackingField; // 0x14

	::System::Void KJNGMGPPNHL(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_PDGAFBKIHLN_KJNGMGPPNHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HGOCIOKHMJM(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_PDGAFBKIHLN_HGOCIOKHMJM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single ODLBIBPNHNM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_PDGAFBKIHLN_ODLBIBPNHNM_OFFSET))(this);
	}

	::System::Single KAEPHAHGEHP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JBHCGAGFOMD_PDGAFBKIHLN_KAEPHAHGEHP_OFFSET))(this);
	}
};

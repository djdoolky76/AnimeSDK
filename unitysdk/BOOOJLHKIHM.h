#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMLKMAEANHG.h"
#include "unitysdk/System/Object.h"

#define BOOOJLHKIHM_AOFGOGLGAFL_OFFSET UNITYSDK_OFFSET(0x17FF7AF0)
#define BOOOJLHKIHM_DFEOBAKLOIJ_OFFSET UNITYSDK_OFFSET(0x17FF7AE0)
#define BOOOJLHKIHM_DPHDOAPIDEP_OFFSET UNITYSDK_OFFSET(0x17FF7AD0)
#define BOOOJLHKIHM_HMIAAIEKIBE_OFFSET UNITYSDK_OFFSET(0x17FF7A50)
#define BOOOJLHKIHM_JCMJEJGPHKJ_OFFSET UNITYSDK_OFFSET(0x17FF7AC0)
#define BOOOJLHKIHM_JLBPEHNKPOA_OFFSET UNITYSDK_OFFSET(0x17FF7AB0)
#define BOOOJLHKIHM_MEHPIJLFJNG_OFFSET UNITYSDK_OFFSET(0x17FF7AA0)
#define BOOOJLHKIHM_NLHCGHPOANC_OFFSET UNITYSDK_OFFSET(0x17FF7B00)
#define BOOOJLHKIHM__CTOR_OFFSET UNITYSDK_OFFSET(0x17FF7920)

inline static constexpr unsigned int BOOOJLHKIHM_TypeDefinitionIndex = 72212;

class BOOOJLHKIHM : public ::System::Object
{
public:
	::KMLKMAEANHG _ABDECPIHBMH_k__BackingField; // 0x10
	::System::Int32 _GMCLNMPAFHM_k__BackingField; // 0x14
	::System::Int32 _NINONHBDMMP_k__BackingField; // 0x18

	::System::Void _ctor(::System::Int32 LCEPGOEFNCI, ::System::Boolean LMOADIFCLGM, ::System::Boolean IOHEKFFDHED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + BOOOJLHKIHM__CTOR_OFFSET))(this, LCEPGOEFNCI, LMOADIFCLGM, IOHEKFFDHED);
	}

	::System::Void HMIAAIEKIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOOJLHKIHM_HMIAAIEKIBE_OFFSET))(this);
	}

	::System::Int32 MEHPIJLFJNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOOJLHKIHM_MEHPIJLFJNG_OFFSET))(this);
	}

	::System::Void JLBPEHNKPOA(::KMLKMAEANHG HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KMLKMAEANHG))((::PBYTE)hIl2Cpp + BOOOJLHKIHM_JLBPEHNKPOA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JCMJEJGPHKJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOOOJLHKIHM_JCMJEJGPHKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DPHDOAPIDEP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOOOJLHKIHM_DPHDOAPIDEP_OFFSET))(this, HNKPIJBBEMN);
	}

	::KMLKMAEANHG DFEOBAKLOIJ()
	{
		return ((::KMLKMAEANHG(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOOJLHKIHM_DFEOBAKLOIJ_OFFSET))(this);
	}

	::System::Int32 AOFGOGLGAFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOOJLHKIHM_AOFGOGLGAFL_OFFSET))(this);
	}

	::System::Void NLHCGHPOANC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOOOJLHKIHM_NLHCGHPOANC_OFFSET))(this);
	}
};

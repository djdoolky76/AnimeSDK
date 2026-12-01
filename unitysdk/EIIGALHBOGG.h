#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KFMJKCLNGEC;

#define EIIGALHBOGG_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x170F7940)
#define EIIGALHBOGG_DGDFHKMPLCL_OFFSET UNITYSDK_OFFSET(0x170F7950)
#define EIIGALHBOGG_HJBIAHMLGPI_OFFSET UNITYSDK_OFFSET(0x170F7970)
#define EIIGALHBOGG_KLHLINNICCH_OFFSET UNITYSDK_OFFSET(0x170F7980)
#define EIIGALHBOGG_MAOCGNGPBMO_OFFSET UNITYSDK_OFFSET(0x170F7960)
#define EIIGALHBOGG_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x170F7930)
#define EIIGALHBOGG__CTOR_OFFSET UNITYSDK_OFFSET(0x170F7920)

inline static constexpr unsigned int EIIGALHBOGG_TypeDefinitionIndex = 65832;

class EIIGALHBOGG : public ::System::Object
{
public:
	::KFMJKCLNGEC* _LCCBOGLEJLA_k__BackingField; // 0x10
	::System::Int32 _GAANDMCNGDP_k__BackingField; // 0x18
	::System::Int32 _AOBEBOLPIDH_k__BackingField; // 0x1C

	::System::Void _ctor(::System::Int32 INFBLNFOFKL, ::System::Int32 ALNOOGNJENH, ::KFMJKCLNGEC* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::KFMJKCLNGEC*))((::PBYTE)hIl2Cpp + EIIGALHBOGG__CTOR_OFFSET))(this, INFBLNFOFKL, ALNOOGNJENH, HBJOMBHDEDL);
	}

	::KFMJKCLNGEC* OLCNOHFOOAE()
	{
		return ((::KFMJKCLNGEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIGALHBOGG_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Void AFECBANDAIL(::KFMJKCLNGEC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KFMJKCLNGEC*))((::PBYTE)hIl2Cpp + EIIGALHBOGG_AFECBANDAIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DGDFHKMPLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIGALHBOGG_DGDFHKMPLCL_OFFSET))(this);
	}

	::System::Int32 MAOCGNGPBMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIIGALHBOGG_MAOCGNGPBMO_OFFSET))(this);
	}

	::System::Void HJBIAHMLGPI(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIIGALHBOGG_HJBIAHMLGPI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KLHLINNICCH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIIGALHBOGG_KLHLINNICCH_OFFSET))(this, HNKPIJBBEMN);
	}
};

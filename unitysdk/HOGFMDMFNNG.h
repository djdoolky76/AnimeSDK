#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJJMEKKILDI.h"

#define HOGFMDMFNNG_BMJMINHJDLA_OFFSET UNITYSDK_OFFSET(0x18A17130)
#define HOGFMDMFNNG_DJFNFJHMNEK_OFFSET UNITYSDK_OFFSET(0x18A17110)
#define HOGFMDMFNNG_KPDPFPKLJHM_OFFSET UNITYSDK_OFFSET(0x18A17140)
#define HOGFMDMFNNG_KPHEMJBKNOG_OFFSET UNITYSDK_OFFSET(0x18A17120)
#define HOGFMDMFNNG_MPHIFHOINNJ_OFFSET UNITYSDK_OFFSET(0x18A17150)
#define HOGFMDMFNNG__CTOR_OFFSET UNITYSDK_OFFSET(0x18A17160)

inline static constexpr unsigned int HOGFMDMFNNG_TypeDefinitionIndex = 95634;

class HOGFMDMFNNG : public ::EJJMEKKILDI
{
public:
	::System::Boolean _DBDCKJCKBFJ_k__BackingField; // 0x38
	::System::Boolean _NMGACIDABEG_k__BackingField; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOGFMDMFNNG__CTOR_OFFSET))(this);
	}

	::System::Boolean DJFNFJHMNEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOGFMDMFNNG_DJFNFJHMNEK_OFFSET))(this);
	}

	::System::Void KPHEMJBKNOG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HOGFMDMFNNG_KPHEMJBKNOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BMJMINHJDLA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOGFMDMFNNG_BMJMINHJDLA_OFFSET))(this);
	}

	::System::Boolean KPDPFPKLJHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOGFMDMFNNG_KPDPFPKLJHM_OFFSET))(this);
	}

	::System::Void MPHIFHOINNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HOGFMDMFNNG_MPHIFHOINNJ_OFFSET))(this, HNKPIJBBEMN);
	}
};

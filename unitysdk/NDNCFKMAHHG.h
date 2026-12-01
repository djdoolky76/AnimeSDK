#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJJMEKKILDI.h"

#define NDNCFKMAHHG_BMJMINHJDLA_OFFSET UNITYSDK_OFFSET(0x137C65A0)
#define NDNCFKMAHHG_DJFNFJHMNEK_OFFSET UNITYSDK_OFFSET(0x137C6580)
#define NDNCFKMAHHG_KPDPFPKLJHM_OFFSET UNITYSDK_OFFSET(0x137C65B0)
#define NDNCFKMAHHG_KPHEMJBKNOG_OFFSET UNITYSDK_OFFSET(0x137C6590)
#define NDNCFKMAHHG_MPHIFHOINNJ_OFFSET UNITYSDK_OFFSET(0x137C65C0)
#define NDNCFKMAHHG__CTOR_OFFSET UNITYSDK_OFFSET(0x137C65D0)

inline static constexpr unsigned int NDNCFKMAHHG_TypeDefinitionIndex = 94236;

class NDNCFKMAHHG : public ::EJJMEKKILDI
{
public:
	::System::Boolean _DBDCKJCKBFJ_k__BackingField; // 0x38
	::System::Boolean _NMGACIDABEG_k__BackingField; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDNCFKMAHHG__CTOR_OFFSET))(this);
	}

	::System::Boolean DJFNFJHMNEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDNCFKMAHHG_DJFNFJHMNEK_OFFSET))(this);
	}

	::System::Void KPHEMJBKNOG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NDNCFKMAHHG_KPHEMJBKNOG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BMJMINHJDLA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDNCFKMAHHG_BMJMINHJDLA_OFFSET))(this);
	}

	::System::Boolean KPDPFPKLJHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDNCFKMAHHG_KPDPFPKLJHM_OFFSET))(this);
	}

	::System::Void MPHIFHOINNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NDNCFKMAHHG_MPHIFHOINNJ_OFFSET))(this, HNKPIJBBEMN);
	}
};

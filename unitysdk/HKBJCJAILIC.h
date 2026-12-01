#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBAKOMDCAL.h"

#define HKBJCJAILIC_KPDPFPKLJHM_OFFSET UNITYSDK_OFFSET(0x1A4077E0)
#define HKBJCJAILIC_MPHIFHOINNJ_OFFSET UNITYSDK_OFFSET(0x1A4077F0)
#define HKBJCJAILIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A407800)

inline static constexpr unsigned int HKBJCJAILIC_TypeDefinitionIndex = 75858;

class HKBJCJAILIC : public ::BKBAKOMDCAL
{
public:
	::System::Boolean _DBDCKJCKBFJ_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBJCJAILIC__CTOR_OFFSET))(this);
	}

	::System::Boolean KPDPFPKLJHM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBJCJAILIC_KPDPFPKLJHM_OFFSET))(this);
	}

	::System::Void MPHIFHOINNJ(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HKBJCJAILIC_MPHIFHOINNJ_OFFSET))(this, HNKPIJBBEMN);
	}
};

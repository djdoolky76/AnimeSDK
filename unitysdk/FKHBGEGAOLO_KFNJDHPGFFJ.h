#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define FKHBGEGAOLO_KFNJDHPGFFJ_KHLBPJBFGMN_OFFSET UNITYSDK_OFFSET(0x16C19720)
#define FKHBGEGAOLO_KFNJDHPGFFJ_PLNMIHFIAPA_OFFSET UNITYSDK_OFFSET(0x16C19730)
#define FKHBGEGAOLO_KFNJDHPGFFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16C19710)

inline static constexpr unsigned int FKHBGEGAOLO_KFNJDHPGFFJ_TypeDefinitionIndex = 10077;

class FKHBGEGAOLO_KFNJDHPGFFJ : public ::System::Object
{
public:
	::System::Int32 _OEHCJAKJDLE_k__BackingField; // 0x10
	::System::Int32 _BKLGIIEINCF_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKHBGEGAOLO_KFNJDHPGFFJ__CTOR_OFFSET))(this);
	}

	::System::Void KHLBPJBFGMN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKHBGEGAOLO_KFNJDHPGFFJ_KHLBPJBFGMN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PLNMIHFIAPA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKHBGEGAOLO_KFNJDHPGFFJ_PLNMIHFIAPA_OFFSET))(this, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MPIHHCMCGCM_GGKBKFJAEMM.h"

#define MPIHHCMCGCM_KFGBBONJCKF_FECIIPNLMHP_OFFSET UNITYSDK_OFFSET(0x10854E30)
#define MPIHHCMCGCM_KFGBBONJCKF__CTOR_OFFSET UNITYSDK_OFFSET(0x10854E20)

inline static constexpr unsigned int MPIHHCMCGCM_KFGBBONJCKF_TypeDefinitionIndex = 62390;

class MPIHHCMCGCM_KFGBBONJCKF : public ::System::Object
{
public:
	::System::Int32 AHEDHBGOHIG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_KFGBBONJCKF__CTOR_OFFSET))(this);
	}

	::System::Boolean FECIIPNLMHP(::MPIHHCMCGCM_GGKBKFJAEMM KPABMAGOHMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MPIHHCMCGCM_GGKBKFJAEMM))((::PBYTE)hIl2Cpp + MPIHHCMCGCM_KFGBBONJCKF_FECIIPNLMHP_OFFSET))(this, KPABMAGOHMB);
	}
};

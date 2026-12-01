#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EUIType.h"
#include "unitysdk/System/Object.h"

class FNOEPDLNDID;

#define FNOEPDLNDID_OMBDEFEHJCG_MHOPCLIBCHP_OFFSET UNITYSDK_OFFSET(0x198854B0)
#define FNOEPDLNDID_OMBDEFEHJCG__CTOR_OFFSET UNITYSDK_OFFSET(0x198854A0)

inline static constexpr unsigned int FNOEPDLNDID_OMBDEFEHJCG_TypeDefinitionIndex = 43634;

class FNOEPDLNDID_OMBDEFEHJCG : public ::System::Object
{
public:
	::FNOEPDLNDID* FNBOEMNMCMG; // 0x10
	::Share::EUIType BAIBBJBKIOJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOEPDLNDID_OMBDEFEHJCG__CTOR_OFFSET))(this);
	}

	::System::Void MHOPCLIBCHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNOEPDLNDID_OMBDEFEHJCG_MHOPCLIBCHP_OFFSET))(this);
	}
};

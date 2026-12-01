#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OJCKMBDGGGM;

#define OJCKMBDGGGM_GBAGDLGEDEG_IJOAOEAKOOC_OFFSET UNITYSDK_OFFSET(0x14D2CA60)
#define OJCKMBDGGGM_GBAGDLGEDEG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2CA50)

inline static constexpr unsigned int OJCKMBDGGGM_GBAGDLGEDEG_TypeDefinitionIndex = 77785;

class OJCKMBDGGGM_GBAGDLGEDEG : public ::System::Object
{
public:
	::OJCKMBDGGGM* FNBOEMNMCMG; // 0x10
	::System::Int32 CHFGNCBBFPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCKMBDGGGM_GBAGDLGEDEG__CTOR_OFFSET))(this);
	}

	::System::Void IJOAOEAKOOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJCKMBDGGGM_GBAGDLGEDEG_IJOAOEAKOOC_OFFSET))(this);
	}
};

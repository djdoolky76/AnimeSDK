#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class ELOCBHGNOHK;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define GDNNCIEKJKP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x12D86DA0)
#define GDNNCIEKJKP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x12D872D0)
#define GDNNCIEKJKP_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x12D87360)
#define GDNNCIEKJKP_LNCHPGJLCAA_OFFSET UNITYSDK_OFFSET(0x12D86F80)
#define GDNNCIEKJKP__CTOR_OFFSET UNITYSDK_OFFSET(0x12D86F30)

inline static constexpr unsigned int GDNNCIEKJKP_TypeDefinitionIndex = 44463;

class GDNNCIEKJKP : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDNNCIEKJKP__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GDNNCIEKJKP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LNCHPGJLCAA(::ELOCBHGNOHK* JBCAEBAMAJM)
	{
		return ((::System::Void(*)(::PVOID, ::ELOCBHGNOHK*))((::PBYTE)hIl2Cpp + GDNNCIEKJKP_LNCHPGJLCAA_OFFSET))(this, JBCAEBAMAJM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GDNNCIEKJKP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GDNNCIEKJKP_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JKLLNBFEPFO.h"

class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define PJJEMJMOOJL_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18038740)
#define PJJEMJMOOJL_HNIGAIIJPOG_OFFSET UNITYSDK_OFFSET(0x18038C60)
#define PJJEMJMOOJL_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18038990)
#define PJJEMJMOOJL_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x18038A20)
#define PJJEMJMOOJL__CTOR_OFFSET UNITYSDK_OFFSET(0x18038940)

inline static constexpr unsigned int PJJEMJMOOJL_TypeDefinitionIndex = 51225;

class PJJEMJMOOJL : public ::JKLLNBFEPFO
{
public:
	::Nap::NapECS::EcsFilter* KPJFOOEJENN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJEMJMOOJL__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PJJEMJMOOJL_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PJJEMJMOOJL_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PJJEMJMOOJL_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void HNIGAIIJPOG(::NPMDJLIFFLE* PBGIGJGLJKF)
	{
		return ((::System::Void(*)(::PVOID, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + PJJEMJMOOJL_HNIGAIIJPOG_OFFSET))(this, PBGIGJGLJKF);
	}
};

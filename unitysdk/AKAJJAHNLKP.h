#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define AKAJJAHNLKP_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14C442A0)
#define AKAJJAHNLKP_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x14C44430)
#define AKAJJAHNLKP_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14C445F0)
#define AKAJJAHNLKP_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x14C44680)
#define AKAJJAHNLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C445A0)

inline static constexpr unsigned int AKAJJAHNLKP_TypeDefinitionIndex = 65088;

class AKAJJAHNLKP : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* KPJFOOEJENN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAJJAHNLKP__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AKAJJAHNLKP_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAJJAHNLKP_FIXEDUPDATE_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + AKAJJAHNLKP_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAJJAHNLKP_NPNHLCHAOPC_OFFSET))(this);
	}
};

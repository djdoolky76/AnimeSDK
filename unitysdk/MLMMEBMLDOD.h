#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define MLMMEBMLDOD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14F78DC0)
#define MLMMEBMLDOD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14F79120)
#define MLMMEBMLDOD_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x14F79090)
#define MLMMEBMLDOD_UPDATE_OFFSET UNITYSDK_OFFSET(0x14F78ED0)
#define MLMMEBMLDOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14F79040)

inline static constexpr unsigned int MLMMEBMLDOD_TypeDefinitionIndex = 46163;

class MLMMEBMLDOD : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* KPJFOOEJENN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMMEBMLDOD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MLMMEBMLDOD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMMEBMLDOD_UPDATE_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLMMEBMLDOD_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MLMMEBMLDOD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};

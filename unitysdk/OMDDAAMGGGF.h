#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define OMDDAAMGGGF_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1C5C7260)
#define OMDDAAMGGGF_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1C5C6D20)
#define OMDDAAMGGGF_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1C5C7140)
#define OMDDAAMGGGF_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1C5C71D0)
#define OMDDAAMGGGF_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x1C5C7660)
#define OMDDAAMGGGF_UPDATE_OFFSET UNITYSDK_OFFSET(0x1C5C6FB0)
#define OMDDAAMGGGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5C70F0)

inline static constexpr unsigned int OMDDAAMGGGF_TypeDefinitionIndex = 69249;

class OMDDAAMGGGF : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDDAAMGGGF__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OMDDAAMGGGF_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDDAAMGGGF_UPDATE_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OMDDAAMGGGF_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMDDAAMGGGF_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OMDDAAMGGGF_ANNJEGKCDHP_OFFSET))(CCPFNEJPEPE);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OMDDAAMGGGF_NCHMFOGDCLG_OFFSET))(CCPFNEJPEPE);
	}
};

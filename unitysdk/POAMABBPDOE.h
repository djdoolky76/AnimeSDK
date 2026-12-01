#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class IFNMOPJFFGE;
class NPMDJLIFFLE;
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class Collider; }

#define POAMABBPDOE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18E82EB0)
#define POAMABBPDOE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x18E83090)
#define POAMABBPDOE_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18E838F0)
#define POAMABBPDOE_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x18E83980)
#define POAMABBPDOE_KBFNBBKOHIK_OFFSET UNITYSDK_OFFSET(0x18E83CF0)
#define POAMABBPDOE_NPNHLCHAOPC_OFFSET UNITYSDK_OFFSET(0x18E83860)
#define POAMABBPDOE_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x18E83200)
#define POAMABBPDOE_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x18E837C0)
#define POAMABBPDOE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E83810)

inline static constexpr unsigned int POAMABBPDOE_TypeDefinitionIndex = 44634;

class POAMABBPDOE : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POAMABBPDOE__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + POAMABBPDOE_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void FixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POAMABBPDOE_FIXEDUPDATE_OFFSET))(this);
	}

	static ::System::Void OnTriggerEnter(::IFNMOPJFFGE* KBHKHAKDDBH, ::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::IFNMOPJFFGE*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + POAMABBPDOE_ONTRIGGERENTER_OFFSET))(KBHKHAKDDBH, AKKLNKEOECJ);
	}

	static ::System::Void OnTriggerExit(::IFNMOPJFFGE* KBHKHAKDDBH, ::UnityEngine::Collider* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::IFNMOPJFFGE*, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + POAMABBPDOE_ONTRIGGEREXIT_OFFSET))(KBHKHAKDDBH, AKKLNKEOECJ);
	}

	::System::Void NPNHLCHAOPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POAMABBPDOE_NPNHLCHAOPC_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + POAMABBPDOE_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + POAMABBPDOE_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void KBFNBBKOHIK(::NPMDJLIFFLE* OFBIHBJCLGD, ::IFNMOPJFFGE* KBHKHAKDDBH, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::NPMDJLIFFLE*, ::IFNMOPJFFGE*, ::System::Single))((::PBYTE)hIl2Cpp + POAMABBPDOE_KBFNBBKOHIK_OFFSET))(OFBIHBJCLGD, KBHKHAKDDBH, JIFKLPMPILA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class CDGKNOJFBCD;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class Transform; }

#define CHDKPPPCHGH_AIICGJJLIAD_OFFSET UNITYSDK_OFFSET(0x18F5E460)
#define CHDKPPPCHGH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x18F5DC80)
#define CHDKPPPCHGH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x18F5E660)
#define CHDKPPPCHGH_JHBJPBAPKAG_OFFSET UNITYSDK_OFFSET(0x18F5E040)
#define CHDKPPPCHGH_KCINKDDODNI_OFFSET UNITYSDK_OFFSET(0x18F5DE60)
#define CHDKPPPCHGH_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x18F5DFF0)
#define CHDKPPPCHGH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F5DE10)

inline static constexpr unsigned int CHDKPPPCHGH_TypeDefinitionIndex = 86330;

class CHDKPPPCHGH : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHDKPPPCHGH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CHDKPPPCHGH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void KCINKDDODNI(::CDGKNOJFBCD* KLLLBEEMGJE, ::UnityEngine::Transform* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::CDGKNOJFBCD*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CHDKPPPCHGH_KCINKDDODNI_OFFSET))(this, KLLLBEEMGJE, FLMBHOFPEPN);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CHDKPPPCHGH_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void JHBJPBAPKAG(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CHDKPPPCHGH_JHBJPBAPKAG_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + CHDKPPPCHGH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AIICGJJLIAD(::MoleMole::Battle::Entity* GKLLGGAELNG, ::CDGKNOJFBCD* KLLLBEEMGJE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::CDGKNOJFBCD*))((::PBYTE)hIl2Cpp + CHDKPPPCHGH_AIICGJJLIAD_OFFSET))(this, GKLLGGAELNG, KLLLBEEMGJE);
	}
};

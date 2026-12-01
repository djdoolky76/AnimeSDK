#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class GameObject; }

#define ICHDFDHJADL_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x16587670)
#define ICHDFDHJADL_CIAELPFGGKC_OFFSET UNITYSDK_OFFSET(0x16587970)
#define ICHDFDHJADL_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x165872B0)
#define ICHDFDHJADL_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x165884F0)
#define ICHDFDHJADL_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x16588350)
#define ICHDFDHJADL_JEFGKENAJAN_OFFSET UNITYSDK_OFFSET(0x16587E10)
#define ICHDFDHJADL_PKIBFHBPMHE_OFFSET UNITYSDK_OFFSET(0x16587530)
#define ICHDFDHJADL__CTOR_OFFSET UNITYSDK_OFFSET(0x165874E0)

inline static constexpr unsigned int ICHDFDHJADL_TypeDefinitionIndex = 81594;

class ICHDFDHJADL : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHDFDHJADL__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ICHDFDHJADL_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void PKIBFHBPMHE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICHDFDHJADL_PKIBFHBPMHE_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + ICHDFDHJADL_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void CIAELPFGGKC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICHDFDHJADL_CIAELPFGGKC_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ICHDFDHJADL_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + ICHDFDHJADL_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::GameObject* JEFGKENAJAN(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 HBBENEGHMFH, ::UnityEngine::Vector3 FPKAHLPGPBG, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ICHDFDHJADL_JEFGKENAJAN_OFFSET))(this, FAMHCMKDHNF, HBBENEGHMFH, FPKAHLPGPBG, GKLLGGAELNG);
	}
};

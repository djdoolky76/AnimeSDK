#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TimePeriodType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"
#include "unitysdk/MoleMole/Config/StageEntry_PerpStageLoadResult.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class StageEntry; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace UnityEngine { class GameObject; }

#define KHILBPBDGAN_AEIJCCBFKFF_OFFSET UNITYSDK_OFFSET(0x15B5B510)
#define KHILBPBDGAN_AKLCOIIDGGM_OFFSET UNITYSDK_OFFSET(0x15B5D2D0)
#define KHILBPBDGAN_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15B5B210)
#define KHILBPBDGAN_ICAAMGFBCHC_OFFSET UNITYSDK_OFFSET(0x15B5BA10)
#define KHILBPBDGAN_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15B5D240)
#define KHILBPBDGAN_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x15B5CA80)
#define KHILBPBDGAN_KFCDBKLAHDK_OFFSET UNITYSDK_OFFSET(0x15B5C0C0)
#define KHILBPBDGAN_MDOBPCEFJGF_OFFSET UNITYSDK_OFFSET(0x15B5B3D0)
#define KHILBPBDGAN_MPJBEMEIAAO_OFFSET UNITYSDK_OFFSET(0x15B5C970)
#define KHILBPBDGAN_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x15B5CA30)
#define KHILBPBDGAN_OPGDJMHKLFJ_OFFSET UNITYSDK_OFFSET(0x15B5B4C0)
#define KHILBPBDGAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B5B380)

inline static constexpr unsigned int KHILBPBDGAN_TypeDefinitionIndex = 67903;

class KHILBPBDGAN : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHILBPBDGAN__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void MDOBPCEFJGF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_MDOBPCEFJGF_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void OPGDJMHKLFJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_OPGDJMHKLFJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void AEIJCCBFKFF(::UnityEngine::GameObject* FPIPJDEAGJM, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_AEIJCCBFKFF_OFFSET))(this, FPIPJDEAGJM, GKLLGGAELNG);
	}

	::System::Void ICAAMGFBCHC(::UnityEngine::GameObject* KIEDAPEDHCH, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_ICAAMGFBCHC_OFFSET))(this, KIEDAPEDHCH, GKLLGGAELNG);
	}

	::Cysharp::Threading::Tasks::UniTaskVoid MPJBEMEIAAO(::MoleMole::Config::StageEntry* LDEADONJCPC, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::UInt32 HJCGMCBJIIM, ::MoleMole::Config::TimePeriodType OMJGDICKMHA)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::MoleMole::Config::StageEntry*, ::MoleMole::Battle::Entity*, ::System::UInt32, ::MoleMole::Config::TimePeriodType))((::PBYTE)hIl2Cpp + KHILBPBDGAN_MPJBEMEIAAO_OFFSET))(this, LDEADONJCPC, GKLLGGAELNG, HJCGMCBJIIM, OMJGDICKMHA);
	}

	::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_OAHHHNILMDJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + KHILBPBDGAN_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void KFCDBKLAHDK(::UnityEngine::Vector3 AEEBAPODGGN, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_KFCDBKLAHDK_OFFSET))(this, AEEBAPODGGN, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + KHILBPBDGAN_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void AKLCOIIDGGM(::MoleMole::Config::StageEntry* LDEADONJCPC, ::MoleMole::Config::StageEntry_PerpStageLoadResult FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::StageEntry*, ::MoleMole::Config::StageEntry_PerpStageLoadResult))((::PBYTE)hIl2Cpp + KHILBPBDGAN_AKLCOIIDGGM_OFFSET))(this, LDEADONJCPC, FEJGHKDKIIL);
	}
};

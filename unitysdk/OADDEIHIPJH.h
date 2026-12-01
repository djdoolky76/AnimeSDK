#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
class MAMBDIJFNFE;
class MAMBDIJFNFE_DDPABCNKKHI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define OADDEIHIPJH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14885660)
#define OADDEIHIPJH_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x14886A30)
#define OADDEIHIPJH_GKIHNOKAKEE_OFFSET UNITYSDK_OFFSET(0x14885D00)
#define OADDEIHIPJH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x148869A0)
#define OADDEIHIPJH_JEAPPOFNFCF_OFFSET UNITYSDK_OFFSET(0x14886250)
#define OADDEIHIPJH_JMNFPFJFBPJ_OFFSET UNITYSDK_OFFSET(0x14885B10)
#define OADDEIHIPJH_KNNOIGKJGGH_OFFSET UNITYSDK_OFFSET(0x14885920)
#define OADDEIHIPJH_NCAGDFLOEMC_OFFSET UNITYSDK_OFFSET(0x148868A0)
#define OADDEIHIPJH__CTOR_OFFSET UNITYSDK_OFFSET(0x148858D0)

inline static constexpr unsigned int OADDEIHIPJH_TypeDefinitionIndex = 75698;

class OADDEIHIPJH : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* GEHOAKPFGHK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OADDEIHIPJH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OADDEIHIPJH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void KNNOIGKJGGH(::MAMBDIJFNFE_DDPABCNKKHI* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::MAMBDIJFNFE_DDPABCNKKHI*))((::PBYTE)hIl2Cpp + OADDEIHIPJH_KNNOIGKJGGH_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Void JMNFPFJFBPJ(::MAMBDIJFNFE_DDPABCNKKHI* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::MAMBDIJFNFE_DDPABCNKKHI*))((::PBYTE)hIl2Cpp + OADDEIHIPJH_JMNFPFJFBPJ_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Void GKIHNOKAKEE(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::MAMBDIJFNFE* CEGLNAIDCGH)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MAMBDIJFNFE*))((::PBYTE)hIl2Cpp + OADDEIHIPJH_GKIHNOKAKEE_OFFSET))(IMHMMFEPGAI, CEGLNAIDCGH);
	}

	static ::System::Void JEAPPOFNFCF(::MoleMole::Battle::Entity* DALNPOOPHEO, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OADDEIHIPJH_JEAPPOFNFCF_OFFSET))(DALNPOOPHEO, IMHMMFEPGAI);
	}

	static ::System::Void NCAGDFLOEMC(::MoleMole::Battle::Entity* KDFAMKANEMF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OADDEIHIPJH_NCAGDFLOEMC_OFFSET))(KDFAMKANEMF);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OADDEIHIPJH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OADDEIHIPJH_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, DALNPOOPHEO);
	}
};

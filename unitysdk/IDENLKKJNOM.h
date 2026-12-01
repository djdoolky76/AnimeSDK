#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HDEKKNCGBAO.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define IDENLKKJNOM_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1658E620)
#define IDENLKKJNOM_BAAAHHOLGNM_OFFSET UNITYSDK_OFFSET(0x1658DE30)
#define IDENLKKJNOM_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1658D730)
#define IDENLKKJNOM_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1658E070)
#define IDENLKKJNOM_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1658DA30)
#define IDENLKKJNOM_JAJPOKDNEBI_OFFSET UNITYSDK_OFFSET(0x1658DAC0)
#define IDENLKKJNOM_JPPLKBLKHPB_OFFSET UNITYSDK_OFFSET(0x1658DE70)
#define IDENLKKJNOM_KCODHDBOELP_OFFSET UNITYSDK_OFFSET(0x1658DC70)
#define IDENLKKJNOM_MCGELONPKFM_OFFSET UNITYSDK_OFFSET(0x1658E790)
#define IDENLKKJNOM_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x1658E4B0)
#define IDENLKKJNOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1658D9E0)

inline static constexpr unsigned int IDENLKKJNOM_TypeDefinitionIndex = 39830;

class IDENLKKJNOM : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDENLKKJNOM__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + IDENLKKJNOM_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + IDENLKKJNOM_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void JAJPOKDNEBI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDENLKKJNOM_JAJPOKDNEBI_OFFSET))();
	}

	static ::System::Boolean BAAAHHOLGNM()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IDENLKKJNOM_BAAAHHOLGNM_OFFSET))();
	}

	static ::System::Void JPPLKBLKHPB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IDENLKKJNOM_JPPLKBLKHPB_OFFSET))(GKLLGGAELNG);
	}

	::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IDENLKKJNOM_FJEFILEDKCC_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::HDEKKNCGBAO KCODHDBOELP()
	{
		return ((::HDEKKNCGBAO(*)())((::PBYTE)hIl2Cpp + IDENLKKJNOM_KCODHDBOELP_OFFSET))();
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + IDENLKKJNOM_NCHMFOGDCLG_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + IDENLKKJNOM_ANNJEGKCDHP_OFFSET))(this, CCPFNEJPEPE);
	}

	static ::System::Void MCGELONPKFM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + IDENLKKJNOM_MCGELONPKFM_OFFSET))(GKLLGGAELNG);
	}
};

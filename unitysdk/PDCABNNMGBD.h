#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define PDCABNNMGBD_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x195960E0)
#define PDCABNNMGBD_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x19595840)
#define PDCABNNMGBD_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x19596050)
#define PDCABNNMGBD_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x19595FC0)
#define PDCABNNMGBD_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x19596120)
#define PDCABNNMGBD_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x19595DE0)
#define PDCABNNMGBD_UPDATE_OFFSET UNITYSDK_OFFSET(0x19595BD0)
#define PDCABNNMGBD__CTOR_OFFSET UNITYSDK_OFFSET(0x19595D90)

inline static constexpr unsigned int PDCABNNMGBD_TypeDefinitionIndex = 48974;

class PDCABNNMGBD : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCABNNMGBD__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PDCABNNMGBD_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCABNNMGBD_UPDATE_OFFSET))(this);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PDCABNNMGBD_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCABNNMGBD_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PDCABNNMGBD_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + PDCABNNMGBD_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + PDCABNNMGBD_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}
};

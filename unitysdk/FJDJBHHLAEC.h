#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class GMEMCNADLHB;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define FJDJBHHLAEC_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x15CDD4F0)
#define FJDJBHHLAEC_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x15CDC9B0)
#define FJDJBHHLAEC_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x15CDCEB0)
#define FJDJBHHLAEC_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x15CDCE20)
#define FJDJBHHLAEC_IGHIMHJBLDP_OFFSET UNITYSDK_OFFSET(0x15CDCC50)
#define FJDJBHHLAEC_KLLOOFOFLKO_OFFSET UNITYSDK_OFFSET(0x15CDCF20)
#define FJDJBHHLAEC__CTOR_OFFSET UNITYSDK_OFFSET(0x15CDCC00)

inline static constexpr unsigned int FJDJBHHLAEC_TypeDefinitionIndex = 93439;

class FJDJBHHLAEC : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJDJBHHLAEC__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FJDJBHHLAEC_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void IGHIMHJBLDP(::GMEMCNADLHB* ALIALMNPJBC, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::GMEMCNADLHB*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJDJBHHLAEC_IGHIMHJBLDP_OFFSET))(ALIALMNPJBC, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FJDJBHHLAEC_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJDJBHHLAEC_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FJDJBHHLAEC_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void KLLOOFOFLKO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJDJBHHLAEC_KLLOOFOFLKO_OFFSET))(GKLLGGAELNG);
	}
};

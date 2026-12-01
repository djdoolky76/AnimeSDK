#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class ELAIMJJPIHE;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define MGJCBLPIBMG_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x131F4720)
#define MGJCBLPIBMG_BLCNFAFKAHL_OFFSET UNITYSDK_OFFSET(0x131F3FA0)
#define MGJCBLPIBMG_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x131F3B90)
#define MGJCBLPIBMG_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x131F44D0)
#define MGJCBLPIBMG_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x131F43B0)
#define MGJCBLPIBMG_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x131F4440)
#define MGJCBLPIBMG_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x131F4370)
#define MGJCBLPIBMG_UPDATE_OFFSET UNITYSDK_OFFSET(0x131F3E30)
#define MGJCBLPIBMG__CTOR_OFFSET UNITYSDK_OFFSET(0x131F3F50)

inline static constexpr unsigned int MGJCBLPIBMG_TypeDefinitionIndex = 39533;

class MGJCBLPIBMG : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJCBLPIBMG__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MGJCBLPIBMG_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJCBLPIBMG_UPDATE_OFFSET))(this);
	}

	::System::Void BLCNFAFKAHL(::ELAIMJJPIHE* LOADPBFKNDN, ::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::PVOID, ::ELAIMJJPIHE*, ::System::Boolean))((::PBYTE)hIl2Cpp + MGJCBLPIBMG_BLCNFAFKAHL_OFFSET))(this, LOADPBFKNDN, PLLKPHJAIAN);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MGJCBLPIBMG_NCHMFOGDCLG_OFFSET))(GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + MGJCBLPIBMG_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJCBLPIBMG_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MGJCBLPIBMG_FJEFILEDKCC_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MGJCBLPIBMG_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}
};

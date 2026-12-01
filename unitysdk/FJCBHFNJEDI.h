#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class AMMKIHDDCGH;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define FJCBHFNJEDI_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x1987AC40)
#define FJCBHFNJEDI_BCOMGPLJAJD_OFFSET UNITYSDK_OFFSET(0x1987B3E0)
#define FJCBHFNJEDI_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x1987A1D0)
#define FJCBHFNJEDI_DMKCCJOOMKN_OFFSET UNITYSDK_OFFSET(0x1987B1E0)
#define FJCBHFNJEDI_DPPKEOEGDOC_OFFSET UNITYSDK_OFFSET(0x1987A6F0)
#define FJCBHFNJEDI_ENEEILHKBBN_OFFSET UNITYSDK_OFFSET(0x1987A890)
#define FJCBHFNJEDI_FBFJLNMJKKD_OFFSET UNITYSDK_OFFSET(0x1987AEE0)
#define FJCBHFNJEDI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1987B350)
#define FJCBHFNJEDI_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x1987B000)
#define FJCBHFNJEDI_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x1987AE90)
#define FJCBHFNJEDI_MJEAOOMEHOG_OFFSET UNITYSDK_OFFSET(0x1987AA80)
#define FJCBHFNJEDI_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1987A660)
#define FJCBHFNJEDI_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x1987A840)
#define FJCBHFNJEDI_PBLEIJMLEFD_OFFSET UNITYSDK_OFFSET(0x1987B300)
#define FJCBHFNJEDI_UPDATE_OFFSET UNITYSDK_OFFSET(0x1987A4A0)
#define FJCBHFNJEDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1987A610)

inline static constexpr unsigned int FJCBHFNJEDI_TypeDefinitionIndex = 87506;

class FJCBHFNJEDI : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_UPDATE_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void DPPKEOEGDOC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_DPPKEOEGDOC_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_OAHHHNILMDJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void ENEEILHKBBN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_ENEEILHKBBN_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void MJEAOOMEHOG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_MJEAOOMEHOG_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void FBFJLNMJKKD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_FBFJLNMJKKD_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void LDHKJCBNBBE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_LDHKJCBNBBE_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void DMKCCJOOMKN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_DMKCCJOOMKN_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void PBLEIJMLEFD(::AMMKIHDDCGH* DOOBJAGGIAO)
	{
		return ((::System::Void(*)(::AMMKIHDDCGH*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_PBLEIJMLEFD_OFFSET))(DOOBJAGGIAO);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BCOMGPLJAJD(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + FJCBHFNJEDI_BCOMGPLJAJD_OFFSET))(this, GKLLGGAELNG);
	}
};

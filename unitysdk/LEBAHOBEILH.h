#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define LEBAHOBEILH_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x183BF490)
#define LEBAHOBEILH_BCOMGPLJAJD_OFFSET UNITYSDK_OFFSET(0x183BF000)
#define LEBAHOBEILH_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x183BE4B0)
#define LEBAHOBEILH_DMKCCJOOMKN_OFFSET UNITYSDK_OFFSET(0x183BEA00)
#define LEBAHOBEILH_DPPKEOEGDOC_OFFSET UNITYSDK_OFFSET(0x183BF340)
#define LEBAHOBEILH_FBFJLNMJKKD_OFFSET UNITYSDK_OFFSET(0x183BF950)
#define LEBAHOBEILH_HOEDPLNAFMG_OFFSET UNITYSDK_OFFSET(0x183BEE60)
#define LEBAHOBEILH_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x183BF6B0)
#define LEBAHOBEILH_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x183BF740)
#define LEBAHOBEILH_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x183BF560)
#define LEBAHOBEILH_LHNGEIPFPEL_OFFSET UNITYSDK_OFFSET(0x183BECC0)
#define LEBAHOBEILH_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x183BF5A0)
#define LEBAHOBEILH_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x183BF910)
#define LEBAHOBEILH_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x183BF630)
#define LEBAHOBEILH_OLFEPGEPLCE_OFFSET UNITYSDK_OFFSET(0x183BEB60)
#define LEBAHOBEILH_UPDATE_OFFSET UNITYSDK_OFFSET(0x183BE840)
#define LEBAHOBEILH__CTOR_OFFSET UNITYSDK_OFFSET(0x183BE9B0)

inline static constexpr unsigned int LEBAHOBEILH_TypeDefinitionIndex = 63132;

class LEBAHOBEILH : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAHOBEILH__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAHOBEILH_UPDATE_OFFSET))(this);
	}

	::System::Void DMKCCJOOMKN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_DMKCCJOOMKN_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void OLFEPGEPLCE(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_OLFEPGEPLCE_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void BCOMGPLJAJD(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_BCOMGPLJAJD_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_ANNJEGKCDHP_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void LHNGEIPFPEL(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_LHNGEIPFPEL_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAHOBEILH_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void LDHKJCBNBBE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_LDHKJCBNBBE_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_OEDKJGMCKHA_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void HOEDPLNAFMG(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_HOEDPLNAFMG_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LEBAHOBEILH_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	static ::System::Void DPPKEOEGDOC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_DPPKEOEGDOC_OFFSET))(GKLLGGAELNG);
	}

	::System::Void FBFJLNMJKKD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_FBFJLNMJKKD_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAHOBEILH_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}
};

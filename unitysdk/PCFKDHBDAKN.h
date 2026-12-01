#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class GHMOOHMHMPM;
class GICNKMLMMBA;
class HJHDHIOGGAI;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }

#define PCFKDHBDAKN_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x17A5C490)
#define PCFKDHBDAKN_BKBGMPEDPFC_OFFSET UNITYSDK_OFFSET(0x17A5C0F0)
#define PCFKDHBDAKN_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x17A5B0F0)
#define PCFKDHBDAKN_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x17A5C4F0)
#define PCFKDHBDAKN_GOOHKGMOLBI_OFFSET UNITYSDK_OFFSET(0x17A5B5F0)
#define PCFKDHBDAKN_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x17A5B560)
#define PCFKDHBDAKN_ILONJHHBODM_OFFSET UNITYSDK_OFFSET(0x17A5C640)
#define PCFKDHBDAKN_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x17A5C3B0)
#define PCFKDHBDAKN_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x17A5C5B0)
#define PCFKDHBDAKN_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x17A5C3F0)
#define PCFKDHBDAKN_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x17A5C450)
#define PCFKDHBDAKN_UPDATE_OFFSET UNITYSDK_OFFSET(0x17A5B3A0)
#define PCFKDHBDAKN__CTOR_OFFSET UNITYSDK_OFFSET(0x17A5B510)

inline static constexpr unsigned int PCFKDHBDAKN_TypeDefinitionIndex = 92489;

class PCFKDHBDAKN : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFKDHBDAKN__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_UPDATE_OFFSET))(this);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void GOOHKGMOLBI(::GHMOOHMHMPM* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::GHMOOHMHMPM*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_GOOHKGMOLBI_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void LDHKJCBNBBE(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_LDHKJCBNBBE_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_NCHMFOGDCLG_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_ANNJEGKCDHP_OFFSET))(DMBMCPBOMMH);
	}

	static ::System::Void OAHHHNILMDJ(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_OAHHHNILMDJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void BKBGMPEDPFC(::MoleMole::Battle::Entity* IGGLFNJMIMD, ::System::Int32 BONJPKKOKFK, ::GHMOOHMHMPM* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Int32, ::GHMOOHMHMPM*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_BKBGMPEDPFC_OFFSET))(IGGLFNJMIMD, BONJPKKOKFK, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void ILONJHHBODM(::System::Single JIFKLPMPILA, ::GICNKMLMMBA* BCPKACNOPGH)
	{
		return ((::System::Void(*)(::System::Single, ::GICNKMLMMBA*))((::PBYTE)hIl2Cpp + PCFKDHBDAKN_ILONJHHBODM_OFFSET))(JIFKLPMPILA, BCPKACNOPGH);
	}
};

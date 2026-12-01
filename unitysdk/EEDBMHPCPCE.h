#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HJHDHIOGGAI;
class ODOCOHDEKDM;
class PDGKILNOGKP;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }

#define EEDBMHPCPCE_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x19B7CDA0)
#define EEDBMHPCPCE_CDHJEMNDEBO_OFFSET UNITYSDK_OFFSET(0x19B7E890)
#define EEDBMHPCPCE_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x19B7C170)
#define EEDBMHPCPCE_DBAHOFAMJFD_OFFSET UNITYSDK_OFFSET(0x19B7DE20)
#define EEDBMHPCPCE_DBJPJDKAMFM_OFFSET UNITYSDK_OFFSET(0x19B7CB80)
#define EEDBMHPCPCE_DOBCCKFFJJH_OFFSET UNITYSDK_OFFSET(0x19B7C430)
#define EEDBMHPCPCE_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x19B7C690)
#define EEDBMHPCPCE_GFPMFKJJFIF_OFFSET UNITYSDK_OFFSET(0x19B7DF40)
#define EEDBMHPCPCE_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x19B7D310)
#define EEDBMHPCPCE_IHIMBFABJLH_OFFSET UNITYSDK_OFFSET(0x19B7D4F0)
#define EEDBMHPCPCE_IIEHIMDGLPB_OFFSET UNITYSDK_OFFSET(0x19B7E0F0)
#define EEDBMHPCPCE_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x19B7CE50)
#define EEDBMHPCPCE_JPHMOAOKJEM_OFFSET UNITYSDK_OFFSET(0x19B7D3A0)
#define EEDBMHPCPCE_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x19B7CD00)
#define EEDBMHPCPCE_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x19B7D1D0)
#define EEDBMHPCPCE__CTOR_OFFSET UNITYSDK_OFFSET(0x19B7C3E0)

inline static constexpr unsigned int EEDBMHPCPCE_TypeDefinitionIndex = 82994;

class EEDBMHPCPCE : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDBMHPCPCE__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	static ::System::Void DOBCCKFFJJH(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty MHHECCPBKIE, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND, ::System::Boolean JAIABNHMNNK, ::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double, ::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_DOBCCKFFJJH_OFFSET))(BCBJPOIBIGD, MHHECCPBKIE, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND, JAIABNHMNNK, ELMAOPIPKEG);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void LDHKJCBNBBE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_LDHKJCBNBBE_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 CAKPLKCDIMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_JAOHJCHNKDE_OFFSET))(this, CAKPLKCDIMG);
	}

	::System::Void OAHHHNILMDJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_OAHHHNILMDJ_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Int32 JPHMOAOKJEM(::ODOCOHDEKDM* KFBPOGANABI, ::System::Int32 FAMHCMKDHNF)
	{
		return ((::System::Int32(*)(::ODOCOHDEKDM*, ::System::Int32))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_JPHMOAOKJEM_OFFSET))(KFBPOGANABI, FAMHCMKDHNF);
	}

	static ::System::Void IHIMBFABJLH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_IHIMBFABJLH_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void DBAHOFAMJFD(::MoleMole::Battle::Entity* ELMAOPIPKEG, ::MoleMole::Battle::Entity* GDGOMKNFCAB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_DBAHOFAMJFD_OFFSET))(ELMAOPIPKEG, GDGOMKNFCAB);
	}

	static ::System::Void GFPMFKJJFIF(::PDGKILNOGKP* CGPFFJILANA, ::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* BDDFJNOFJBC)
	{
		return ((::System::Void(*)(::PDGKILNOGKP*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_GFPMFKJJFIF_OFFSET))(CGPFFJILANA, JFNHCNEMFNC, BDDFJNOFJBC);
	}

	static ::System::Void DBJPJDKAMFM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_DBJPJDKAMFM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void CDHJEMNDEBO(::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_CDHJEMNDEBO_OFFSET))(ELMAOPIPKEG);
	}

	static ::System::Void IIEHIMDGLPB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3& DPMGKOELAAK)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EEDBMHPCPCE_IIEHIMDGLPB_OFFSET))(GKLLGGAELNG, DPMGKOELAAK);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorZoneFootPrint_FootType.h"
#include "unitysdk/MoleMole/Config/ShoesType.h"
#include "unitysdk/MoleMole/Config/TerrainMatType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"

class GHMOOHMHMPM;
class HJHDHIOGGAI;
class MIDGBHFINLI;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }

#define JLLJLEKPALI_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x179252D0)
#define JLLJLEKPALI_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x179238E0)
#define JLLJLEKPALI_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x17923470)
#define JLLJLEKPALI_DCMPEJAECCD_OFFSET UNITYSDK_OFFSET(0x17925A40)
#define JLLJLEKPALI_DMBHHHLBPMM_OFFSET UNITYSDK_OFFSET(0x179239C0)
#define JLLJLEKPALI_DPEBHLNBEPK_OFFSET UNITYSDK_OFFSET(0x17925F10)
#define JLLJLEKPALI_EFHOFIKOBAH_OFFSET UNITYSDK_OFFSET(0x179245A0)
#define JLLJLEKPALI_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x17923970)
#define JLLJLEKPALI_FMHJBDLECBJ_OFFSET UNITYSDK_OFFSET(0x17924E80)
#define JLLJLEKPALI_GOOHKGMOLBI_OFFSET UNITYSDK_OFFSET(0x17923890)
#define JLLJLEKPALI_HAEKKBLHKMJ_OFFSET UNITYSDK_OFFSET(0x17924AF0)
#define JLLJLEKPALI_HMNCPEBPGGB_OFFSET UNITYSDK_OFFSET(0x179244F0)
#define JLLJLEKPALI_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x17925E80)
#define JLLJLEKPALI_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x17924120)
#define JLLJLEKPALI_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x179236D0)
#define JLLJLEKPALI_LDHKJCBNBBE_OFFSET UNITYSDK_OFFSET(0x17925430)
#define JLLJLEKPALI_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x17924430)
#define JLLJLEKPALI_OAHHHNILMDJ_1_OFFSET UNITYSDK_OFFSET(0x179242B0)
#define JLLJLEKPALI_OAHHHNILMDJ_OFFSET UNITYSDK_OFFSET(0x179244A0)
#define JLLJLEKPALI_OGEAMCOIILG_OFFSET UNITYSDK_OFFSET(0x17923F60)
#define JLLJLEKPALI_OHLAGOGOAME_OFFSET UNITYSDK_OFFSET(0x179255C0)
#define JLLJLEKPALI_OOJFAGKDGMJ_OFFSET UNITYSDK_OFFSET(0x179266B0)
#define JLLJLEKPALI__CTOR_OFFSET UNITYSDK_OFFSET(0x17923840)

inline static constexpr unsigned int JLLJLEKPALI_TypeDefinitionIndex = 65827;

class JLLJLEKPALI : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLJLEKPALI__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLJLEKPALI_LATEUPDATE_OFFSET))(this);
	}

	::System::Void GOOHKGMOLBI(::GHMOOHMHMPM* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::GHMOOHMHMPM*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_GOOHKGMOLBI_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLLJLEKPALI_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Boolean DMBHHHLBPMM(::UnityEngine::Vector3 LHCBBLIBCLL, ::MoleMole::Config::TerrainMatType& ODLANLGEJLM, ::MoleMole::Config::TerrainMatType& GIOIFOKJEFG)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::MoleMole::Config::TerrainMatType&, ::MoleMole::Config::TerrainMatType&))((::PBYTE)hIl2Cpp + JLLJLEKPALI_DMBHHHLBPMM_OFFSET))(LHCBBLIBCLL, ODLANLGEJLM, GIOIFOKJEFG);
	}

	static ::System::Void OGEAMCOIILG(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_OGEAMCOIILG_OFFSET))(GKLLGGAELNG);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JLLJLEKPALI_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::String* HMNCPEBPGGB(::MoleMole::Config::ShoesType LDAPMKDOBHB)
	{
		return ((::System::String*(*)(::MoleMole::Config::ShoesType))((::PBYTE)hIl2Cpp + JLLJLEKPALI_HMNCPEBPGGB_OFFSET))(LDAPMKDOBHB);
	}

	::System::Void OAHHHNILMDJ(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_OAHHHNILMDJ_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void EFHOFIKOBAH(::MoleMole::Config::TerrainMatType HCAFNNCCBEP, ::System::String*& CDHFKOMMGOB, ::System::String*& OJBPGCPMGIA)
	{
		return ((::System::Void(*)(::MoleMole::Config::TerrainMatType, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + JLLJLEKPALI_EFHOFIKOBAH_OFFSET))(HCAFNNCCBEP, CDHFKOMMGOB, OJBPGCPMGIA);
	}

	static ::System::Void HAEKKBLHKMJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::AnimatorZoneFootPrint_FootType NPMNLMOODKJ, ::System::Boolean BBFEFPMNDGL, ::System::Boolean KGHFCAPMNNP)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::AnimatorZoneFootPrint_FootType, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JLLJLEKPALI_HAEKKBLHKMJ_OFFSET))(GKLLGGAELNG, NPMNLMOODKJ, BBFEFPMNDGL, KGHFCAPMNNP);
	}

	static ::System::Void FMHJBDLECBJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_FMHJBDLECBJ_OFFSET))(GKLLGGAELNG);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void OAHHHNILMDJ_1(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_OAHHHNILMDJ_1_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void OHLAGOGOAME(::MIDGBHFINLI* FFNKCJNGANB, ::NPMDJLIFFLE* OFBIHBJCLGD, ::System::Boolean COKGIFODMFC)
	{
		return ((::System::Void(*)(::MIDGBHFINLI*, ::NPMDJLIFFLE*, ::System::Boolean))((::PBYTE)hIl2Cpp + JLLJLEKPALI_OHLAGOGOAME_OFFSET))(FFNKCJNGANB, OFBIHBJCLGD, COKGIFODMFC);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void DPEBHLNBEPK(::System::String* LKNBHILKDBC, ::System::String* CGJCECKNFLC, ::System::String* NPMNLMOODKJ, ::System::String* JOGLCDGPPPK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_DPEBHLNBEPK_OFFSET))(LKNBHILKDBC, CGJCECKNFLC, NPMNLMOODKJ, JOGLCDGPPPK, GKLLGGAELNG);
	}

	::System::Void LDHKJCBNBBE(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_LDHKJCBNBBE_OFFSET))(this, GKLLGGAELNG);
	}

	static ::System::Void DCMPEJAECCD(::MoleMole::Config::TerrainMatType HCAFNNCCBEP, ::System::String*& CDHFKOMMGOB, ::System::String*& OJBPGCPMGIA)
	{
		return ((::System::Void(*)(::MoleMole::Config::TerrainMatType, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + JLLJLEKPALI_DCMPEJAECCD_OFFSET))(HCAFNNCCBEP, CDHFKOMMGOB, OJBPGCPMGIA);
	}

	static ::System::Void OOJFAGKDGMJ(::System::Boolean GBKFBFNDLCL, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JLLJLEKPALI_OOJFAGKDGMJ_OFFSET))(GBKFBFNDLCL, GKLLGGAELNG);
	}
};

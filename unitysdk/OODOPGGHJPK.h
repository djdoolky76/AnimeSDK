#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/NDJOJFEBDBM.h"

class GGLDKGEFLGJ;
class HDAENPMAMOA;
class HJHDHIOGGAI;
class LPIFJMMBJMG;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }

#define OODOPGGHJPK_AAFMENHNCJA_OFFSET UNITYSDK_OFFSET(0x1928CEF0)
#define OODOPGGHJPK_AEBKBAMBLEM_OFFSET UNITYSDK_OFFSET(0x1928EF80)
#define OODOPGGHJPK_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x19287260)
#define OODOPGGHJPK_BNAIJIONAHG_OFFSET UNITYSDK_OFFSET(0x1928E410)
#define OODOPGGHJPK_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x19285BD0)
#define OODOPGGHJPK_DBCGEGBBKCF_OFFSET UNITYSDK_OFFSET(0x192869A0)
#define OODOPGGHJPK_DDMAGAALOMH_OFFSET UNITYSDK_OFFSET(0x192878B0)
#define OODOPGGHJPK_DEDABEOGHCG_OFFSET UNITYSDK_OFFSET(0x1928D4F0)
#define OODOPGGHJPK_EAJCNEDGKFL_OFFSET UNITYSDK_OFFSET(0x1928ED00)
#define OODOPGGHJPK_EDIGOONPJBI_OFFSET UNITYSDK_OFFSET(0x1928A0B0)
#define OODOPGGHJPK_FHNJIOIFDCH_OFFSET UNITYSDK_OFFSET(0x1928AC60)
#define OODOPGGHJPK_FHOPEBBJPBB_OFFSET UNITYSDK_OFFSET(0x1928E5F0)
#define OODOPGGHJPK_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x1928B860)
#define OODOPGGHJPK_FKEIIJNEBCP_OFFSET UNITYSDK_OFFSET(0x19286E50)
#define OODOPGGHJPK_GKIHNOKAKEE_OFFSET UNITYSDK_OFFSET(0x1928DC00)
#define OODOPGGHJPK_HFPBGKIMFBF_OFFSET UNITYSDK_OFFSET(0x1928F730)
#define OODOPGGHJPK_HHNJDJNNPNJ_OFFSET UNITYSDK_OFFSET(0x19287F00)
#define OODOPGGHJPK_HOFFDAFKONO_OFFSET UNITYSDK_OFFSET(0x1928B1E0)
#define OODOPGGHJPK_IBIONDGOLJH_OFFSET UNITYSDK_OFFSET(0x19287710)
#define OODOPGGHJPK_IDDBABILKCF_OFFSET UNITYSDK_OFFSET(0x192864D0)
#define OODOPGGHJPK_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x1928F6A0)
#define OODOPGGHJPK_ILNOMCDNGHH_OFFSET UNITYSDK_OFFSET(0x1928A580)
#define OODOPGGHJPK_JAIPIJFOOMN_OFFSET UNITYSDK_OFFSET(0x192868E0)
#define OODOPGGHJPK_JEAPPOFNFCF_OFFSET UNITYSDK_OFFSET(0x1928C850)
#define OODOPGGHJPK_JGPKNAGFPBE_OFFSET UNITYSDK_OFFSET(0x1928D7A0)
#define OODOPGGHJPK_JMKDJJHMKCI_OFFSET UNITYSDK_OFFSET(0x1928F3E0)
#define OODOPGGHJPK_KALKKEIPPEE_OFFSET UNITYSDK_OFFSET(0x19287530)
#define OODOPGGHJPK_KGCFMPIBHEJ_OFFSET UNITYSDK_OFFSET(0x1928AE30)
#define OODOPGGHJPK_KGOHFEHLOEO_OFFSET UNITYSDK_OFFSET(0x1928B7D0)
#define OODOPGGHJPK_KKOGALCOKNA_OFFSET UNITYSDK_OFFSET(0x1928E800)
#define OODOPGGHJPK_KLCNLGEIIPA_OFFSET UNITYSDK_OFFSET(0x19286A30)
#define OODOPGGHJPK_KLGDMKKCHGA_OFFSET UNITYSDK_OFFSET(0x1928ED80)
#define OODOPGGHJPK_LDPHGGLDLAG_OFFSET UNITYSDK_OFFSET(0x19287B00)
#define OODOPGGHJPK_LFILBCPMIJD_OFFSET UNITYSDK_OFFSET(0x192881A0)
#define OODOPGGHJPK_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x1928A4F0)
#define OODOPGGHJPK_MNDHNFKCFKF_OFFSET UNITYSDK_OFFSET(0x1928E750)
#define OODOPGGHJPK_OFMDJOBBLCB_OFFSET UNITYSDK_OFFSET(0x1928E290)
#define OODOPGGHJPK_OLJHOGCAFGM_OFFSET UNITYSDK_OFFSET(0x1928F540)
#define OODOPGGHJPK_OMFCBLKPPKH_OFFSET UNITYSDK_OFFSET(0x1928DA80)
#define OODOPGGHJPK_OOCFCPFGHBH_OFFSET UNITYSDK_OFFSET(0x1928A460)
#define OODOPGGHJPK_PEGFIBABPFH_OFFSET UNITYSDK_OFFSET(0x19287A70)
#define OODOPGGHJPK_PLBLMIGNEIC_OFFSET UNITYSDK_OFFSET(0x19288950)
#define OODOPGGHJPK_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x192861A0)
#define OODOPGGHJPK_UPDATE_OFFSET UNITYSDK_OFFSET(0x19286310)
#define OODOPGGHJPK__CTOR_OFFSET UNITYSDK_OFFSET(0x19286480)

inline static constexpr unsigned int OODOPGGHJPK_TypeDefinitionIndex = 63920;

class OODOPGGHJPK : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* GEHOAKPFGHK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODOPGGHJPK__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void PostLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODOPGGHJPK_POSTLATEUPDATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODOPGGHJPK_UPDATE_OFFSET))(this);
	}

	static ::System::Void IDDBABILKCF(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_IDDBABILKCF_OFFSET))(PLLKPHJAIAN);
	}

	::System::Void DBCGEGBBKCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODOPGGHJPK_DBCGEGBBKCF_OFFSET))(this);
	}

	static ::System::Void KLCNLGEIIPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OODOPGGHJPK_KLCNLGEIIPA_OFFSET))();
	}

	static ::System::Void FKEIIJNEBCP(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_FKEIIJNEBCP_OFFSET))(PLLKPHJAIAN);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void KALKKEIPPEE(::System::Boolean MGCHIPOCFEC)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_KALKKEIPPEE_OFFSET))(MGCHIPOCFEC);
	}

	static ::System::Void DDMAGAALOMH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OODOPGGHJPK_DDMAGAALOMH_OFFSET))();
	}

	static ::System::Void PEGFIBABPFH(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + OODOPGGHJPK_PEGFIBABPFH_OFFSET))(BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	static ::System::Void HHNJDJNNPNJ(::HDAENPMAMOA* CLIMGOKBAGD, ::MoleMole::Battle::Entity* FOLPFIADKBL)
	{
		return ((::System::Void(*)(::HDAENPMAMOA*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_HHNJDJNNPNJ_OFFSET))(CLIMGOKBAGD, FOLPFIADKBL);
	}

	static ::System::Void LFILBCPMIJD(::HDAENPMAMOA* CLIMGOKBAGD)
	{
		return ((::System::Void(*)(::HDAENPMAMOA*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_LFILBCPMIJD_OFFSET))(CLIMGOKBAGD);
	}

	static ::System::Void PLBLMIGNEIC(::System::Boolean JAIABNHMNNK)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_PLBLMIGNEIC_OFFSET))(JAIABNHMNNK);
	}

	static ::System::Void EDIGOONPJBI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OODOPGGHJPK_EDIGOONPJBI_OFFSET))();
	}

	static ::System::Void OOCFCPFGHBH(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + OODOPGGHJPK_OOCFCPFGHBH_OFFSET))(BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	static ::System::Void IBIONDGOLJH(::HDAENPMAMOA* CLIMGOKBAGD)
	{
		return ((::System::Void(*)(::HDAENPMAMOA*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_IBIONDGOLJH_OFFSET))(CLIMGOKBAGD);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODOPGGHJPK_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void ILNOMCDNGHH(::HDAENPMAMOA* CLIMGOKBAGD, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::HDAENPMAMOA*, ::System::Single))((::PBYTE)hIl2Cpp + OODOPGGHJPK_ILNOMCDNGHH_OFFSET))(CLIMGOKBAGD, HILCHFMJCHO);
	}

	static ::System::Void FHNJIOIFDCH(::System::Boolean DCJHHELNDHC)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_FHNJIOIFDCH_OFFSET))(DCJHHELNDHC);
	}

	static ::System::Void KGCFMPIBHEJ(::HDAENPMAMOA* CLIMGOKBAGD, ::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::HDAENPMAMOA*, ::System::Single))((::PBYTE)hIl2Cpp + OODOPGGHJPK_KGCFMPIBHEJ_OFFSET))(CLIMGOKBAGD, HILCHFMJCHO);
	}

	static ::System::Void KGOHFEHLOEO(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + OODOPGGHJPK_KGOHFEHLOEO_OFFSET))(BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, DALNPOOPHEO);
	}

	static ::System::Single FHOPEBBJPBB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_FHOPEBBJPBB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void MNDHNFKCFKF(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + OODOPGGHJPK_MNDHNFKCFKF_OFFSET))(BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	static ::System::Void DEDABEOGHCG(::System::Boolean DCFDCIICPCA, ::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::System::Boolean, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_DEDABEOGHCG_OFFSET))(DCFDCIICPCA, DALNPOOPHEO);
	}

	static ::System::Void OFMDJOBBLCB(::HDAENPMAMOA* CLIMGOKBAGD)
	{
		return ((::System::Void(*)(::HDAENPMAMOA*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_OFMDJOBBLCB_OFFSET))(CLIMGOKBAGD);
	}

	static ::System::Void EAJCNEDGKFL(::HDAENPMAMOA* CLIMGOKBAGD, ::MoleMole::Config::MonsterStrengthType LHBGNPCKGII)
	{
		return ((::System::Void(*)(::HDAENPMAMOA*, ::MoleMole::Config::MonsterStrengthType))((::PBYTE)hIl2Cpp + OODOPGGHJPK_EAJCNEDGKFL_OFFSET))(CLIMGOKBAGD, LHBGNPCKGII);
	}

	static ::System::Void OMFCBLKPPKH(::HDAENPMAMOA* CLIMGOKBAGD)
	{
		return ((::System::Void(*)(::HDAENPMAMOA*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_OMFCBLKPPKH_OFFSET))(CLIMGOKBAGD);
	}

	static ::System::Void KLGDMKKCHGA(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType EFGFGFBHOGE)
	{
		return ((::System::Void(*)(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType))((::PBYTE)hIl2Cpp + OODOPGGHJPK_KLGDMKKCHGA_OFFSET))(EFGFGFBHOGE);
	}

	static ::System::Void JGPKNAGFPBE(::GGLDKGEFLGJ* IKPMDMNPBIN, ::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::GGLDKGEFLGJ*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_JGPKNAGFPBE_OFFSET))(IKPMDMNPBIN, DALNPOOPHEO);
	}

	static ::System::Void AEBKBAMBLEM(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_AEBKBAMBLEM_OFFSET))(PLLKPHJAIAN);
	}

	static ::System::Single JMKDJJHMKCI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_JMKDJJHMKCI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Single JAIPIJFOOMN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_JAIPIJFOOMN_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void BNAIJIONAHG(::MoleMole::Battle::Entity* DALNPOOPHEO, ::System::UInt32 JDJHONKJOHM, ::System::Boolean KECPIAOGCHC)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_BNAIJIONAHG_OFFSET))(DALNPOOPHEO, JDJHONKJOHM, KECPIAOGCHC);
	}

	static ::System::Void AAFMENHNCJA(::LPIFJMMBJMG* CKIBKCOOHPF, ::MoleMole::Battle::Entity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::LPIFJMMBJMG*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_AAFMENHNCJA_OFFSET))(CKIBKCOOHPF, DALNPOOPHEO);
	}

	static ::System::Void LDPHGGLDLAG(::System::Boolean PLLKPHJAIAN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_LDPHGGLDLAG_OFFSET))(PLLKPHJAIAN);
	}

	static ::System::Void JEAPPOFNFCF(::MoleMole::Battle::Entity* DALNPOOPHEO, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_JEAPPOFNFCF_OFFSET))(DALNPOOPHEO, IMHMMFEPGAI);
	}

	static ::System::Void KKOGALCOKNA(::System::UInt32 BCBJPOIBIGD, ::MoleMole::Config::BaseProperty PJFKNDEJPGA, ::System::String* NAIKKEBNDFI, ::System::Double PCHAJFOIPAG, ::System::Double MBEGGHCLOND)
	{
		return ((::System::Void(*)(::System::UInt32, ::MoleMole::Config::BaseProperty, ::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + OODOPGGHJPK_KKOGALCOKNA_OFFSET))(BCBJPOIBIGD, PJFKNDEJPGA, NAIKKEBNDFI, PCHAJFOIPAG, MBEGGHCLOND);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Single OLJHOGCAFGM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_OLJHOGCAFGM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void HFPBGKIMFBF(::System::Boolean KCMFEJOMNIJ)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + OODOPGGHJPK_HFPBGKIMFBF_OFFSET))(KCMFEJOMNIJ);
	}

	static ::System::Void GKIHNOKAKEE(::MoleMole::Battle::Entity* IMHMMFEPGAI, ::HDAENPMAMOA* CLIMGOKBAGD)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::HDAENPMAMOA*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_GKIHNOKAKEE_OFFSET))(IMHMMFEPGAI, CLIMGOKBAGD);
	}

	static ::System::Single HOFFDAFKONO(::HDAENPMAMOA* CLIMGOKBAGD)
	{
		return ((::System::Single(*)(::HDAENPMAMOA*))((::PBYTE)hIl2Cpp + OODOPGGHJPK_HOFFDAFKONO_OFFSET))(CLIMGOKBAGD);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/OHHHNMENFII_MFGCFLLKJBL.h"

class HJHDHIOGGAI;
class KAFKOPDHPGI;
class MCEILFPPBLJ;
class NNCMBNONPEK;
namespace MoleMole { class InteractEntryModeBuddy; }
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define OHHHNMENFII_AHAGOMBHFCM_OFFSET UNITYSDK_OFFSET(0x14D23780)
#define OHHHNMENFII_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x14D25F20)
#define OHHHNMENFII_BBNEKIKGDKC_OFFSET UNITYSDK_OFFSET(0x14D25DE0)
#define OHHHNMENFII_BLLDBHNMAEH_OFFSET UNITYSDK_OFFSET(0x14D233D0)
#define OHHHNMENFII_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x14D23990)
#define OHHHNMENFII_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x14D22790)
#define OHHHNMENFII_EBMFNNFAMIJ_OFFSET UNITYSDK_OFFSET(0x14D23A20)
#define OHHHNMENFII_FJEFILEDKCC_OFFSET UNITYSDK_OFFSET(0x14D25740)
#define OHHHNMENFII_FNNPEIDNMCN_OFFSET UNITYSDK_OFFSET(0x14D24A80)
#define OHHHNMENFII_FPOELICBBBO_OFFSET UNITYSDK_OFFSET(0x14D25590)
#define OHHHNMENFII_GBAGIFFKAAP_OFFSET UNITYSDK_OFFSET(0x14D23BD0)
#define OHHHNMENFII_HOJLHNAGJEC_OFFSET UNITYSDK_OFFSET(0x14D25B30)
#define OHHHNMENFII_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x14D240A0)
#define OHHHNMENFII_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x14D258D0)
#define OHHHNMENFII_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14D24A40)
#define OHHHNMENFII_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x14D22E90)
#define OHHHNMENFII_MDBBHKDDDEI_OFFSET UNITYSDK_OFFSET(0x14D23D00)
#define OHHHNMENFII_MDPOMEKDCFI_OFFSET UNITYSDK_OFFSET(0x14D24130)
#define OHHHNMENFII_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x14D25AA0)
#define OHHHNMENFII_NNOGEKIKEDM_OFFSET UNITYSDK_OFFSET(0x14D247E0)
#define OHHHNMENFII_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x14D236B0)
#define OHHHNMENFII_OMFBGBAHMJP_OFFSET UNITYSDK_OFFSET(0x14D25630)
#define OHHHNMENFII_OMKIBJJKAHC_OFFSET UNITYSDK_OFFSET(0x14D24370)
#define OHHHNMENFII_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x14D23050)
#define OHHHNMENFII_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x14D23270)
#define OHHHNMENFII_PGEONAEGAKI_OFFSET UNITYSDK_OFFSET(0x14D26250)
#define OHHHNMENFII_PNBFBAHAEEG_OFFSET UNITYSDK_OFFSET(0x14D23F20)
#define OHHHNMENFII_POBPOALHLGE_OFFSET UNITYSDK_OFFSET(0x14D25320)
#define OHHHNMENFII_UPDATE_OFFSET UNITYSDK_OFFSET(0x14D22CD0)
#define OHHHNMENFII__CTOR_OFFSET UNITYSDK_OFFSET(0x14D23660)

inline static constexpr unsigned int OHHHNMENFII_TypeDefinitionIndex = 48086;

class OHHHNMENFII : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* BIABEPINCCC; // 0x20
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OHHHNMENFII_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void OnTriggerEnter(::System::Int32 KFIEEOAGFOJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_ONTRIGGERENTER_OFFSET))(KFIEEOAGFOJ, GKLLGGAELNG);
	}

	static ::System::Void OnTriggerExit(::System::Int32 KFIEEOAGFOJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_ONTRIGGEREXIT_OFFSET))(KFIEEOAGFOJ, GKLLGGAELNG);
	}

	::System::Void OEDKJGMCKHA(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_OEDKJGMCKHA_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void AHAGOMBHFCM(::KAFKOPDHPGI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::KAFKOPDHPGI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_AHAGOMBHFCM_OFFSET))(this, CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::String* EBMFNNFAMIJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::String*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_EBMFNNFAMIJ_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void GBAGIFFKAAP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::InteractEntryModeBuddy* IOFNJICLJMF, ::System::Boolean JBGHGLFMOLL)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::InteractEntryModeBuddy*, ::System::Boolean))((::PBYTE)hIl2Cpp + OHHHNMENFII_GBAGIFFKAAP_OFFSET))(GKLLGGAELNG, IOFNJICLJMF, JBGHGLFMOLL);
	}

	static ::System::Void MDBBHKDDDEI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::NNCMBNONPEK* HJABJFNNDFL, ::System::Boolean IPHPHBNMFAM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::NNCMBNONPEK*, ::System::Boolean))((::PBYTE)hIl2Cpp + OHHHNMENFII_MDBBHKDDDEI_OFFSET))(GKLLGGAELNG, HJABJFNNDFL, IPHPHBNMFAM);
	}

	static ::System::Void BLLDBHNMAEH(::System::Int32 KFIEEOAGFOJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_BLLDBHNMAEH_OFFSET))(KFIEEOAGFOJ, GKLLGGAELNG);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + OHHHNMENFII_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Void MDPOMEKDCFI(::NNCMBNONPEK* MDGNKOIMIDJ, ::System::Int32 KFIEEOAGFOJ, ::System::Func_1<::System::Boolean>* OEOGDHPFELH)
	{
		return ((::System::Void(*)(::NNCMBNONPEK*, ::System::Int32, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + OHHHNMENFII_MDPOMEKDCFI_OFFSET))(MDGNKOIMIDJ, KFIEEOAGFOJ, OEOGDHPFELH);
	}

	static ::System::Boolean NNOGEKIKEDM(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MCEILFPPBLJ* FCHGCOHPANN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MCEILFPPBLJ*))((::PBYTE)hIl2Cpp + OHHHNMENFII_NNOGEKIKEDM_OFFSET))(GKLLGGAELNG, FCHGCOHPANN);
	}

	static ::System::Void KBMCCJFGBFI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_KBMCCJFGBFI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean PNBFBAHAEEG(::System::Int32 KFIEEOAGFOJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_PNBFBAHAEEG_OFFSET))(KFIEEOAGFOJ, GKLLGGAELNG);
	}

	static ::System::Void FNNPEIDNMCN(::System::Int32 KFIEEOAGFOJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_FNNPEIDNMCN_OFFSET))(KFIEEOAGFOJ, GKLLGGAELNG);
	}

	static ::System::Void FPOELICBBBO(::MoleMole::Battle::Entity*& FJMKJNLDGLJ, ::NNCMBNONPEK*& PLMDEEMILMC)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*&, ::NNCMBNONPEK*&))((::PBYTE)hIl2Cpp + OHHHNMENFII_FPOELICBBBO_OFFSET))(FJMKJNLDGLJ, PLMDEEMILMC);
	}

	static ::System::Void FJEFILEDKCC(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_FJEFILEDKCC_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void OMFBGBAHMJP(::MoleMole::Battle::Entity*& FJMKJNLDGLJ, ::NNCMBNONPEK*& PLMDEEMILMC)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*&, ::NNCMBNONPEK*&))((::PBYTE)hIl2Cpp + OHHHNMENFII_OMFBGBAHMJP_OFFSET))(FJMKJNLDGLJ, PLMDEEMILMC);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + OHHHNMENFII_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void HOJLHNAGJEC(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OHHHNMENFII_HOJLHNAGJEC_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void BBNEKIKGDKC(::OHHHNMENFII_MFGCFLLKJBL& param_0)
	{
		return ((::System::Void(*)(::OHHHNMENFII_MFGCFLLKJBL&))((::PBYTE)hIl2Cpp + OHHHNMENFII_BBNEKIKGDKC_OFFSET))(param_0);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	static ::System::Void PGEONAEGAKI(::NNCMBNONPEK* MDGNKOIMIDJ, ::MCEILFPPBLJ* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::NNCMBNONPEK*, ::MCEILFPPBLJ*))((::PBYTE)hIl2Cpp + OHHHNMENFII_PGEONAEGAKI_OFFSET))(MDGNKOIMIDJ, FCHGCOHPANN);
	}

	static ::System::Void OMKIBJJKAHC(::NNCMBNONPEK* MDGNKOIMIDJ, ::System::Int32 KFIEEOAGFOJ)
	{
		return ((::System::Void(*)(::NNCMBNONPEK*, ::System::Int32))((::PBYTE)hIl2Cpp + OHHHNMENFII_OMKIBJJKAHC_OFFSET))(MDGNKOIMIDJ, KFIEEOAGFOJ);
	}

	static ::System::Void POBPOALHLGE(::System::Int32 KFIEEOAGFOJ, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::System::Int32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + OHHHNMENFII_POBPOALHLGE_OFFSET))(KFIEEOAGFOJ, GKLLGGAELNG);
	}
};

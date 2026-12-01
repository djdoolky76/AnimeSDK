#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GFNGKGJIECO.h"
#include "unitysdk/MAOHJFFKMHF.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/ECLBGHDMHCO.h"
#include "unitysdk/EFCNNKFFPJD.h"
#include "unitysdk/FLGCNDJODOP.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/OCMLJFHFPGB.h"
#include "unitysdk/OEMEGCMGNKK.h"
#include "unitysdk/PGPHNNHHPMF.h"

class FGMEMAHOLPB;
class HJHDHIOGGAI;
class KPFDCOIOIKP;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsComponent; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { template <typename T> class QuickList_1; }
namespace System { class Delegate; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ALHCKCDEFJI_ALEOMIJGIMC_OFFSET UNITYSDK_OFFSET(0x14B34040)
#define ALHCKCDEFJI_ALGGAHAFEDJ_OFFSET UNITYSDK_OFFSET(0x14B33DD0)
#define ALHCKCDEFJI_ANBABEAIPEM_OFFSET UNITYSDK_OFFSET(0x14B332F0)
#define ALHCKCDEFJI_BAPBHJBCCHK_OFFSET UNITYSDK_OFFSET(0x14B37FF0)
#define ALHCKCDEFJI_BEAAFFKCEKM_1_OFFSET UNITYSDK_OFFSET(0x14B32890)
#define ALHCKCDEFJI_BEAAFFKCEKM_OFFSET UNITYSDK_OFFSET(0x14B302E0)
#define ALHCKCDEFJI_BHLPNKANNJJ_1_OFFSET UNITYSDK_OFFSET(0x14B31BE0)
#define ALHCKCDEFJI_BHLPNKANNJJ_2_OFFSET UNITYSDK_OFFSET(0x14B315A0)
#define ALHCKCDEFJI_BHLPNKANNJJ_3_OFFSET UNITYSDK_OFFSET(0x14B36CF0)
#define ALHCKCDEFJI_BHLPNKANNJJ_OFFSET UNITYSDK_OFFSET(0x14B314F0)
#define ALHCKCDEFJI_BLLMOGPNHLM_OFFSET UNITYSDK_OFFSET(0x14B331C0)
#define ALHCKCDEFJI_BNJGABKKAOH_OFFSET UNITYSDK_OFFSET(0x14B36740)
#define ALHCKCDEFJI_CBHFJLDLLAC_1_OFFSET UNITYSDK_OFFSET(0x14B32B70)
#define ALHCKCDEFJI_CBHFJLDLLAC_OFFSET UNITYSDK_OFFSET(0x14B32AB0)
#define ALHCKCDEFJI_CDDGIIAILFF_20_OFFSET UNITYSDK_OFFSET(0x14B38620)
#define ALHCKCDEFJI_CDDGIIAILFF_OFFSET UNITYSDK_OFFSET(0x14B2FF60)
#define ALHCKCDEFJI_CKDKCKIADGG_19_OFFSET UNITYSDK_OFFSET(0x14B38070)
#define ALHCKCDEFJI_CKDKCKIADGG_4_OFFSET UNITYSDK_OFFSET(0x14B328E0)
#define ALHCKCDEFJI_COLJIFGNLPF_1_OFFSET UNITYSDK_OFFSET(0x14B30A30)
#define ALHCKCDEFJI_COLJIFGNLPF_OFFSET UNITYSDK_OFFSET(0x14B30990)
#define ALHCKCDEFJI_DCAMDFMKPNN_OFFSET UNITYSDK_OFFSET(0x14B35180)
#define ALHCKCDEFJI_EHAGPLPPHPD_OFFSET UNITYSDK_OFFSET(0x14B34AA0)
#define ALHCKCDEFJI_FAJBLEOBGOB_OFFSET UNITYSDK_OFFSET(0x14B37CA0)
#define ALHCKCDEFJI_FGONPFMJHCH_1_OFFSET UNITYSDK_OFFSET(0x14B33AB0)
#define ALHCKCDEFJI_FGONPFMJHCH_2_OFFSET UNITYSDK_OFFSET(0x14B30BF0)
#define ALHCKCDEFJI_FGONPFMJHCH_3_OFFSET UNITYSDK_OFFSET(0x14B387E0)
#define ALHCKCDEFJI_FGONPFMJHCH_OFFSET UNITYSDK_OFFSET(0x14B30B40)
#define ALHCKCDEFJI_FHLDNGLEPNE_19_OFFSET UNITYSDK_OFFSET(0x14B37920)
#define ALHCKCDEFJI_FHLDNGLEPNE_7_OFFSET UNITYSDK_OFFSET(0x14B34720)
#define ALHCKCDEFJI_FLCONDIPOEL_1_OFFSET UNITYSDK_OFFSET(0x14B37160)
#define ALHCKCDEFJI_FLCONDIPOEL_OFFSET UNITYSDK_OFFSET(0x14B306D0)
#define ALHCKCDEFJI_GCKEIKBJDFD_OFFSET UNITYSDK_OFFSET(0x14B37E00)
#define ALHCKCDEFJI_GINNLHDPBKF_OFFSET UNITYSDK_OFFSET(0x14B34BA0)
#define ALHCKCDEFJI_GOKDJCCPCBP_1_OFFSET UNITYSDK_OFFSET(0x14B313B0)
#define ALHCKCDEFJI_GOKDJCCPCBP_2_OFFSET UNITYSDK_OFFSET(0x14B34390)
#define ALHCKCDEFJI_GOKDJCCPCBP_5_OFFSET UNITYSDK_OFFSET(0x14B381C0)
#define ALHCKCDEFJI_GOKDJCCPCBP_6_OFFSET UNITYSDK_OFFSET(0x14B38300)
#define ALHCKCDEFJI_GOKDJCCPCBP_7_OFFSET UNITYSDK_OFFSET(0x14B38420)
#define ALHCKCDEFJI_GOKDJCCPCBP_OFFSET UNITYSDK_OFFSET(0x14B30D40)
#define ALHCKCDEFJI_HDIIMGPNLED_OFFSET UNITYSDK_OFFSET(0x14B36900)
#define ALHCKCDEFJI_HFFFEOHHNCF_OFFSET UNITYSDK_OFFSET(0x14B36230)
#define ALHCKCDEFJI_HGJGJFODGJC_1_OFFSET UNITYSDK_OFFSET(0x14B37880)
#define ALHCKCDEFJI_HGJGJFODGJC_OFFSET UNITYSDK_OFFSET(0x14B36DA0)
#define ALHCKCDEFJI_HICBCHCFFAF_OFFSET UNITYSDK_OFFSET(0x14B31320)
#define ALHCKCDEFJI_HOKPEHGLLAN_OFFSET UNITYSDK_OFFSET(0x14B31280)
#define ALHCKCDEFJI_HPABLBPDFPB_OFFSET UNITYSDK_OFFSET(0x14B367E0)
#define ALHCKCDEFJI_IDDKCPLHLMG_15_OFFSET UNITYSDK_OFFSET(0x14B36570)
#define ALHCKCDEFJI_JAMNEAIHAID_OFFSET UNITYSDK_OFFSET(0x14B37E90)
#define ALHCKCDEFJI_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x14B333D0)
#define ALHCKCDEFJI_JDMDJHPOLDP_8_OFFSET UNITYSDK_OFFSET(0x14B348D0)
#define ALHCKCDEFJI_JEKLKEGDIMC_OFFSET UNITYSDK_OFFSET(0x14B375D0)
#define ALHCKCDEFJI_JOEBLAAAIOG_OFFSET UNITYSDK_OFFSET(0x14B34180)
#define ALHCKCDEFJI_JOFKGEOFKLK_OFFSET UNITYSDK_OFFSET(0x14B307D0)
#define ALHCKCDEFJI_KBOIDECHGHC_OFFSET UNITYSDK_OFFSET(0x14B363B0)
#define ALHCKCDEFJI_KDOAPOOOJBP_OFFSET UNITYSDK_OFFSET(0x14B304D0)
#define ALHCKCDEFJI_LAEAAKBIPGA_OFFSET UNITYSDK_OFFSET(0x14B31A80)
#define ALHCKCDEFJI_LAJDGOHPHBP_OFFSET UNITYSDK_OFFSET(0x14B373A0)
#define ALHCKCDEFJI_LDNKEDAKIMP_13_OFFSET UNITYSDK_OFFSET(0x14B359E0)
#define ALHCKCDEFJI_LDPLLKKGBPC_OFFSET UNITYSDK_OFFSET(0x14B33100)
#define ALHCKCDEFJI_LJJAKPJCCDK_1_OFFSET UNITYSDK_OFFSET(0x14B34AF0)
#define ALHCKCDEFJI_LJJAKPJCCDK_OFFSET UNITYSDK_OFFSET(0x14B32660)
#define ALHCKCDEFJI_LLHBAPONNHB_OFFSET UNITYSDK_OFFSET(0x14B32D60)
#define ALHCKCDEFJI_LMGNAEIKKAD_OFFSET UNITYSDK_OFFSET(0x14B30830)
#define ALHCKCDEFJI_LOCKHBFICCO_1_OFFSET UNITYSDK_OFFSET(0x14B35310)
#define ALHCKCDEFJI_LOCKHBFICCO_OFFSET UNITYSDK_OFFSET(0x14B35270)
#define ALHCKCDEFJI_LOHGMGMEBHF_1_OFFSET UNITYSDK_OFFSET(0x14B355A0)
#define ALHCKCDEFJI_LOHGMGMEBHF_2_OFFSET UNITYSDK_OFFSET(0x14B35650)
#define ALHCKCDEFJI_LOHGMGMEBHF_3_OFFSET UNITYSDK_OFFSET(0x14B2FBF0)
#define ALHCKCDEFJI_LOHGMGMEBHF_OFFSET UNITYSDK_OFFSET(0x14B2FB40)
#define ALHCKCDEFJI_MCJIJIGDHPH_1_OFFSET UNITYSDK_OFFSET(0x14B364B0)
#define ALHCKCDEFJI_MCJIJIGDHPH_OFFSET UNITYSDK_OFFSET(0x14B35BC0)
#define ALHCKCDEFJI_MIDEHBCMELD_OFFSET UNITYSDK_OFFSET(0x14B36F60)
#define ALHCKCDEFJI_NCIOFNDDCLI_1_OFFSET UNITYSDK_OFFSET(0x14B30F10)
#define ALHCKCDEFJI_NCIOFNDDCLI_2_OFFSET UNITYSDK_OFFSET(0x14B34C00)
#define ALHCKCDEFJI_NCIOFNDDCLI_3_OFFSET UNITYSDK_OFFSET(0x14B34CB0)
#define ALHCKCDEFJI_NCIOFNDDCLI_OFFSET UNITYSDK_OFFSET(0x14B30E60)
#define ALHCKCDEFJI_NJADMADJNJP_1_OFFSET UNITYSDK_OFFSET(0x14B36B00)
#define ALHCKCDEFJI_NJADMADJNJP_OFFSET UNITYSDK_OFFSET(0x14B36A40)
#define ALHCKCDEFJI_NKFNNHGIOLJ_8_OFFSET UNITYSDK_OFFSET(0x14B33C00)
#define ALHCKCDEFJI_NMKIFNIPIJC_2_OFFSET UNITYSDK_OFFSET(0x14B33990)
#define ALHCKCDEFJI_NMKIFNIPIJC_3_OFFSET UNITYSDK_OFFSET(0x14B35040)
#define ALHCKCDEFJI_NMKIFNIPIJC_4_OFFSET UNITYSDK_OFFSET(0x14B36290)
#define ALHCKCDEFJI_NMKIFNIPIJC_5_OFFSET UNITYSDK_OFFSET(0x14B37260)
#define ALHCKCDEFJI_NMKIFNIPIJC_6_OFFSET UNITYSDK_OFFSET(0x14B37680)
#define ALHCKCDEFJI_NMKIFNIPIJC_OFFSET UNITYSDK_OFFSET(0x14B300E0)
#define ALHCKCDEFJI_NNFBOLCMNPI_OFFSET UNITYSDK_OFFSET(0x14B35D10)
#define ALHCKCDEFJI_NOEHDHNEOIM_OFFSET UNITYSDK_OFFSET(0x14B34590)
#define ALHCKCDEFJI_OEDKJGMCKHA_OFFSET UNITYSDK_OFFSET(0x14B30480)
#define ALHCKCDEFJI_OGPNLCLABIM_OFFSET UNITYSDK_OFFSET(0x14B37AA0)
#define ALHCKCDEFJI_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x14B33590)
#define ALHCKCDEFJI_PNGJIDLDIGI_OFFSET UNITYSDK_OFFSET(0x14B37100)

inline static constexpr unsigned int ALHCKCDEFJI_TypeDefinitionIndex = 57224;

class ALHCKCDEFJI : public ::System::Object
{
public:
	static ::System::Boolean LOHGMGMEBHF(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LOHGMGMEBHF_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}

	static ::System::Void CDDGIIAILFF(::System::Action_1<::HJHDHIOGGAI*>* FBOBPCBMJCP, ::GFNGKGJIECO PFAJIJLOCEI, ::OCMLJFHFPGB MIFLIKCCLIJ)
	{
		return ((::System::Void(*)(::System::Action_1<::HJHDHIOGGAI*>*, ::GFNGKGJIECO, ::OCMLJFHFPGB))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_CDDGIIAILFF_OFFSET))(FBOBPCBMJCP, PFAJIJLOCEI, MIFLIKCCLIJ);
	}

	static ::System::Void NMKIFNIPIJC(::System::Delegate* FBOBPCBMJCP, ::System::Byte MLCFEBIJHCB)
	{
		return ((::System::Void(*)(::System::Delegate*, ::System::Byte))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NMKIFNIPIJC_OFFSET))(FBOBPCBMJCP, MLCFEBIJHCB);
	}

	static ::System::Boolean BEAAFFKCEKM(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BEAAFFKCEKM_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void OEDKJGMCKHA(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_OEDKJGMCKHA_OFFSET))(GKLLGGAELNG, CKIBKCOOHPF);
	}

	static ::System::Void FLCONDIPOEL(::System::Action_1<::HJHDHIOGGAI*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action_1<::HJHDHIOGGAI*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FLCONDIPOEL_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Boolean JOFKGEOFKLK(::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_JOFKGEOFKLK_OFFSET))(GIFOCLMAOPI);
	}

	static ::System::Void LMGNAEIKKAD(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::System::Action_1<::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LMGNAEIKKAD_OFFSET))(GKLLGGAELNG, FBOBPCBMJCP);
	}

	static ::System::Boolean COLJIFGNLPF(::MoleMole::EntityHandle MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_COLJIFGNLPF_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Boolean FGONPFMJHCH(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* JIABBLMPECO, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FGONPFMJHCH_OFFSET))(GKLLGGAELNG, JIABBLMPECO, HJCFLBJGNCI);
	}

	static ::System::Void GOKDJCCPCBP(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB& PFBBOPJNFEG)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_GOKDJCCPCBP_OFFSET))(FBOBPCBMJCP, PFBBOPJNFEG);
	}

	static ::System::Boolean NCIOFNDDCLI(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NCIOFNDDCLI_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}

	static ::System::Boolean HOKPEHGLLAN(::MoleMole::EntityHandle MGGDCJKMBEP, ::MoleMole::Config::BaseProperty EDLHIBBHHIK, ::ECLBGHDMHCO& HFPALBLPPOO)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::MoleMole::Config::BaseProperty, ::ECLBGHDMHCO&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_HOKPEHGLLAN_OFFSET))(MGGDCJKMBEP, EDLHIBBHHIK, HFPALBLPPOO);
	}

	static ::System::Void GOKDJCCPCBP_1(::System::Delegate* FBOBPCBMJCP, ::OCMLJFHFPGB PFBBOPJNFEG)
	{
		return ((::System::Void(*)(::System::Delegate*, ::OCMLJFHFPGB))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_GOKDJCCPCBP_1_OFFSET))(FBOBPCBMJCP, PFBBOPJNFEG);
	}

	static ::System::Boolean BHLPNKANNJJ(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* PFEDIFLJFIM, ::MAOHJFFKMHF KFEMBIOIDEE)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*, ::MAOHJFFKMHF))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BHLPNKANNJJ_OFFSET))(GKLLGGAELNG, PFEDIFLJFIM, KFEMBIOIDEE);
	}

	static ::System::Void LAEAAKBIPGA(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::System::Action_1<::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LAEAAKBIPGA_OFFSET))(GKLLGGAELNG, FBOBPCBMJCP);
	}

	static ::System::Boolean BHLPNKANNJJ_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* PFEDIFLJFIM, ::MAOHJFFKMHF KFEMBIOIDEE)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::MAOHJFFKMHF))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BHLPNKANNJJ_1_OFFSET))(GKLLGGAELNG, PFEDIFLJFIM, KFEMBIOIDEE);
	}

	static ::System::Boolean BEAAFFKCEKM_1(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BEAAFFKCEKM_1_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean LJJAKPJCCDK(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*& GGKOLOMAKIE)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LJJAKPJCCDK_OFFSET))(GKLLGGAELNG, GGKOLOMAKIE);
	}

	static ::System::Void CKDKCKIADGG_4(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB MIFLIKCCLIJ, ::FLGCNDJODOP OGIBNMGDMIK)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB, ::FLGCNDJODOP))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_CKDKCKIADGG_4_OFFSET))(FBOBPCBMJCP, MIFLIKCCLIJ, OGIBNMGDMIK);
	}

	static ::System::Boolean CBHFJLDLLAC(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_CBHFJLDLLAC_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Void KDOAPOOOJBP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_KDOAPOOOJBP_OFFSET))(GKLLGGAELNG, CKIBKCOOHPF);
	}

	static ::System::Void LDPLLKKGBPC(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*& HLOBECHFFMB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LDPLLKKGBPC_OFFSET))(HLOBECHFFMB);
	}

	static ::System::Void BLLMOGPNHLM(::System::Delegate* FBOBPCBMJCP, ::OCMLJFHFPGB& NOMIHHFFMJK, ::OCMLJFHFPGB& HPFIOCNBHIG)
	{
		return ((::System::Void(*)(::System::Delegate*, ::OCMLJFHFPGB&, ::OCMLJFHFPGB&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BLLMOGPNHLM_OFFSET))(FBOBPCBMJCP, NOMIHHFFMJK, HPFIOCNBHIG);
	}

	static ::System::Void ANBABEAIPEM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_ANBABEAIPEM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void PDAGLIECNBH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::Config::EntityType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_PDAGLIECNBH_OFFSET))(GKLLGGAELNG, EDLHIBBHHIK);
	}

	static ::System::Void LLHBAPONNHB(::Nap::NapECS::QuickList_1<::PGPHNNHHPMF>* CLKBBDPNMNM, ::MoleMole::Battle::Entity* GKLLGGAELNG, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::Nap::NapECS::QuickList_1<::PGPHNNHHPMF>*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LLHBAPONNHB_OFFSET))(CLKBBDPNMNM, GKLLGGAELNG, CKIBKCOOHPF);
	}

	static ::System::Void NMKIFNIPIJC_2(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB& PFBBOPJNFEG)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NMKIFNIPIJC_2_OFFSET))(FBOBPCBMJCP, PFBBOPJNFEG);
	}

	static ::System::Boolean FGONPFMJHCH_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* JIABBLMPECO, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FGONPFMJHCH_1_OFFSET))(GKLLGGAELNG, JIABBLMPECO, HJCFLBJGNCI);
	}

	static ::System::Void NKFNNHGIOLJ_8(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB MIFLIKCCLIJ, ::FLGCNDJODOP OGIBNMGDMIK)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB, ::FLGCNDJODOP))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NKFNNHGIOLJ_8_OFFSET))(FBOBPCBMJCP, MIFLIKCCLIJ, OGIBNMGDMIK);
	}

	static ::System::Void ALGGAHAFEDJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::String* BHBFHILLCEA)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_ALGGAHAFEDJ_OFFSET))(GKLLGGAELNG, BHBFHILLCEA);
	}

	static ::System::Boolean NCIOFNDDCLI_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NCIOFNDDCLI_1_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}

	static ::System::Void ALEOMIJGIMC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean IIEIIOEABFB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_ALEOMIJGIMC_OFFSET))(GKLLGGAELNG, IIEIIOEABFB);
	}

	static ::System::Void GOKDJCCPCBP_2(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::System::Byte MLCFEBIJHCB)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::System::Byte))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_GOKDJCCPCBP_2_OFFSET))(FBOBPCBMJCP, MLCFEBIJHCB);
	}

	static ::System::Void NOEHDHNEOIM(::System::Delegate* FBOBPCBMJCP, ::OCMLJFHFPGB MIFLIKCCLIJ, ::System::Boolean AABOFCAAHNA)
	{
		return ((::System::Void(*)(::System::Delegate*, ::OCMLJFHFPGB, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NOEHDHNEOIM_OFFSET))(FBOBPCBMJCP, MIFLIKCCLIJ, AABOFCAAHNA);
	}

	static ::System::Void FHLDNGLEPNE_7(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB MIFLIKCCLIJ, ::EFCNNKFFPJD FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB, ::EFCNNKFFPJD))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FHLDNGLEPNE_7_OFFSET))(FBOBPCBMJCP, MIFLIKCCLIJ, FKJFAOOCMMJ);
	}

	static ::System::Void JDMDJHPOLDP_8(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB MIFLIKCCLIJ, ::FLGCNDJODOP OGIBNMGDMIK)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB, ::FLGCNDJODOP))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_JDMDJHPOLDP_8_OFFSET))(FBOBPCBMJCP, MIFLIKCCLIJ, OGIBNMGDMIK);
	}

	static ::System::Boolean EHAGPLPPHPD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_EHAGPLPPHPD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean LJJAKPJCCDK_1(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*& GGKOLOMAKIE)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::MoleMole::GameplayTag>*&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LJJAKPJCCDK_1_OFFSET))(GKLLGGAELNG, GGKOLOMAKIE);
	}

	static ::System::Boolean GINNLHDPBKF(::MoleMole::Config::EntityType GIFOCLMAOPI)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_GINNLHDPBKF_OFFSET))(GIFOCLMAOPI);
	}

	static ::System::Boolean NCIOFNDDCLI_2(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NCIOFNDDCLI_2_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}

	static ::System::Void NMKIFNIPIJC_3(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB PFBBOPJNFEG)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NMKIFNIPIJC_3_OFFSET))(FBOBPCBMJCP, PFBBOPJNFEG);
	}

	static ::System::Boolean DCAMDFMKPNN(::Nap::NapECS::EcsEntity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_DCAMDFMKPNN_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean BHLPNKANNJJ_2(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* PFEDIFLJFIM, ::MAOHJFFKMHF KFEMBIOIDEE)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*, ::MAOHJFFKMHF))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BHLPNKANNJJ_2_OFFSET))(GKLLGGAELNG, PFEDIFLJFIM, KFEMBIOIDEE);
	}

	static ::System::Boolean LOCKHBFICCO(::MoleMole::EntityHandle MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LOCKHBFICCO_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Boolean LOHGMGMEBHF_1(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LOHGMGMEBHF_1_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}

	static ::System::Void JAOHJCHNKDE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_JAOHJCHNKDE_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void LDNKEDAKIMP_13(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::GFNGKGJIECO PFAJIJLOCEI, ::OCMLJFHFPGB MIFLIKCCLIJ, ::FLGCNDJODOP OGIBNMGDMIK)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::GFNGKGJIECO, ::OCMLJFHFPGB, ::FLGCNDJODOP))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LDNKEDAKIMP_13_OFFSET))(FBOBPCBMJCP, PFAJIJLOCEI, MIFLIKCCLIJ, OGIBNMGDMIK);
	}

	static ::System::Boolean MCJIJIGDHPH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_MCJIJIGDHPH_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF, HJCFLBJGNCI);
	}

	static ::System::Void NNFBOLCMNPI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NNFBOLCMNPI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NMKIFNIPIJC_4(::System::Delegate* FBOBPCBMJCP, ::OCMLJFHFPGB& PFBBOPJNFEG)
	{
		return ((::System::Void(*)(::System::Delegate*, ::OCMLJFHFPGB&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NMKIFNIPIJC_4_OFFSET))(FBOBPCBMJCP, PFBBOPJNFEG);
	}

	static ::FGMEMAHOLPB* HICBCHCFFAF(::MoleMole::EntityHandle MGGDCJKMBEP)
	{
		return ((::FGMEMAHOLPB*(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_HICBCHCFFAF_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Void KBOIDECHGHC(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_KBOIDECHGHC_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Boolean MCJIJIGDHPH_1(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::MoleMole::GameplayTag, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_MCJIJIGDHPH_1_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF, HJCFLBJGNCI);
	}

	static ::System::Void IDDKCPLHLMG_15(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB MIFLIKCCLIJ, ::FLGCNDJODOP OGIBNMGDMIK)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB, ::FLGCNDJODOP))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_IDDKCPLHLMG_15_OFFSET))(FBOBPCBMJCP, MIFLIKCCLIJ, OGIBNMGDMIK);
	}

	static ::System::Void BNJGABKKAOH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BNJGABKKAOH_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void HPABLBPDFPB(::MoleMole::Battle::Entity* GKLLGGAELNG, ::OEMEGCMGNKK OAJIBKAEABB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::OEMEGCMGNKK))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_HPABLBPDFPB_OFFSET))(GKLLGGAELNG, OAJIBKAEABB);
	}

	static ::System::Boolean FGONPFMJHCH_2(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* JIABBLMPECO, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FGONPFMJHCH_2_OFFSET))(GKLLGGAELNG, JIABBLMPECO, HJCFLBJGNCI);
	}

	static ::System::Void HDIIMGPNLED(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean IIEIIOEABFB)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_HDIIMGPNLED_OFFSET))(GKLLGGAELNG, IIEIIOEABFB);
	}

	static ::System::Boolean NJADMADJNJP(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NJADMADJNJP_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Boolean BHLPNKANNJJ_3(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* PFEDIFLJFIM, ::MAOHJFFKMHF KFEMBIOIDEE)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::ICollection_1<::System::String*>*, ::MAOHJFFKMHF))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BHLPNKANNJJ_3_OFFSET))(GKLLGGAELNG, PFEDIFLJFIM, KFEMBIOIDEE);
	}

	static ::System::Boolean HGJGJFODGJC(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_HGJGJFODGJC_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Void MIDEHBCMELD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_MIDEHBCMELD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void FLCONDIPOEL_1(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FLCONDIPOEL_1_OFFSET))(FBOBPCBMJCP);
	}

	static ::System::Boolean NCIOFNDDCLI_3(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NCIOFNDDCLI_3_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}

	static ::System::Void NMKIFNIPIJC_5(::System::Delegate* FBOBPCBMJCP, ::OCMLJFHFPGB PFBBOPJNFEG)
	{
		return ((::System::Void(*)(::System::Delegate*, ::OCMLJFHFPGB))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NMKIFNIPIJC_5_OFFSET))(FBOBPCBMJCP, PFBBOPJNFEG);
	}

	static ::System::Boolean HFFFEOHHNCF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_HFFFEOHHNCF_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void LAJDGOHPHBP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LAJDGOHPHBP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void NMKIFNIPIJC_6(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::System::Byte MLCFEBIJHCB)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::System::Byte))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NMKIFNIPIJC_6_OFFSET))(FBOBPCBMJCP, MLCFEBIJHCB);
	}

	static ::System::Boolean HGJGJFODGJC_1(::MoleMole::EntityHandle MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_HGJGJFODGJC_1_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Void FHLDNGLEPNE_19(::System::Action_1<::HJHDHIOGGAI*>* FBOBPCBMJCP, ::OCMLJFHFPGB MIFLIKCCLIJ)
	{
		return ((::System::Void(*)(::System::Action_1<::HJHDHIOGGAI*>*, ::OCMLJFHFPGB))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FHLDNGLEPNE_19_OFFSET))(FBOBPCBMJCP, MIFLIKCCLIJ);
	}

	static ::System::Boolean OGPNLCLABIM(::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* EFLDMFCPIEJ, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* DNPFIDGFHKM)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_OGPNLCLABIM_OFFSET))(EFLDMFCPIEJ, DNPFIDGFHKM);
	}

	static ::System::Boolean LOHGMGMEBHF_2(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::System::String*>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LOHGMGMEBHF_2_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}

	static ::System::Boolean NJADMADJNJP_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_NJADMADJNJP_1_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Void FAJBLEOBGOB(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::System::Action_1<::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FAJBLEOBGOB_OFFSET))(GKLLGGAELNG, FBOBPCBMJCP);
	}

	static ::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* GCKEIKBJDFD()
	{
		return ((::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*(*)())((::PBYTE)hIl2Cpp + ALHCKCDEFJI_GCKEIKBJDFD_OFFSET))();
	}

	static ::System::Void JAMNEAIHAID(::Nap::NapECS::EcsEntity* GKLLGGAELNG, ::System::Action_1<::MoleMole::Battle::Entity*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_JAMNEAIHAID_OFFSET))(GKLLGGAELNG, FBOBPCBMJCP);
	}

	static ::System::Boolean BAPBHJBCCHK(::MoleMole::EntityHandle MGGDCJKMBEP, ::MoleMole::Config::BaseProperty HOGLBHMIPKC)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_BAPBHJBCCHK_OFFSET))(MGGDCJKMBEP, HOGLBHMIPKC);
	}

	static ::System::Boolean JEKLKEGDIMC(::MoleMole::Battle::Entity* GKLLGGAELNG, ::KPFDCOIOIKP*& GEEFBHJOBKH)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::KPFDCOIOIKP*&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_JEKLKEGDIMC_OFFSET))(GKLLGGAELNG, GEEFBHJOBKH);
	}

	static ::System::Void CKDKCKIADGG_19(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB JDJGPKKKBLI, ::Nap::NapECS::EcsFilter* FKJFAOOCMMJ, ::System::Boolean MDKLBINCMAG)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB, ::Nap::NapECS::EcsFilter*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_CKDKCKIADGG_19_OFFSET))(FBOBPCBMJCP, JDJGPKKKBLI, FKJFAOOCMMJ, MDKLBINCMAG);
	}

	static ::System::Boolean LOCKHBFICCO_1(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LOCKHBFICCO_1_OFFSET))(MGGDCJKMBEP);
	}

	static ::System::Boolean PNGJIDLDIGI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_PNGJIDLDIGI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void GOKDJCCPCBP_5(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::OCMLJFHFPGB PFBBOPJNFEG)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::OCMLJFHFPGB))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_GOKDJCCPCBP_5_OFFSET))(FBOBPCBMJCP, PFBBOPJNFEG);
	}

	static ::System::Void GOKDJCCPCBP_6(::System::Delegate* FBOBPCBMJCP, ::OCMLJFHFPGB& PFBBOPJNFEG)
	{
		return ((::System::Void(*)(::System::Delegate*, ::OCMLJFHFPGB&))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_GOKDJCCPCBP_6_OFFSET))(FBOBPCBMJCP, PFBBOPJNFEG);
	}

	static ::System::Void JOEBLAAAIOG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean LICGOEPLJPP)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_JOEBLAAAIOG_OFFSET))(GKLLGGAELNG, LICGOEPLJPP);
	}

	static ::System::Void GOKDJCCPCBP_7(::System::Delegate* FBOBPCBMJCP, ::System::Byte MLCFEBIJHCB)
	{
		return ((::System::Void(*)(::System::Delegate*, ::System::Byte))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_GOKDJCCPCBP_7_OFFSET))(FBOBPCBMJCP, MLCFEBIJHCB);
	}

	static ::System::Void CDDGIIAILFF_20(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>* FBOBPCBMJCP, ::GFNGKGJIECO PFAJIJLOCEI, ::OCMLJFHFPGB MIFLIKCCLIJ, ::EFCNNKFFPJD FKJFAOOCMMJ)
	{
		return ((::System::Void(*)(::System::Action_2<::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*>*, ::GFNGKGJIECO, ::OCMLJFHFPGB, ::EFCNNKFFPJD))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_CDDGIIAILFF_20_OFFSET))(FBOBPCBMJCP, PFAJIJLOCEI, MIFLIKCCLIJ, FKJFAOOCMMJ);
	}

	static ::System::Boolean FGONPFMJHCH_3(::MoleMole::EntityHandle GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* JIABBLMPECO, ::System::Boolean HJCFLBJGNCI)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_FGONPFMJHCH_3_OFFSET))(GKLLGGAELNG, JIABBLMPECO, HJCFLBJGNCI);
	}

	static ::System::Boolean LOHGMGMEBHF_3(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>* JIABBLMPECO)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Collections::Generic::ICollection_1<::MoleMole::GameplayTag>*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_LOHGMGMEBHF_3_OFFSET))(GKLLGGAELNG, JIABBLMPECO);
	}

	static ::System::Boolean CBHFJLDLLAC_1(::MoleMole::Battle::Entity* GKLLGGAELNG, ::MoleMole::GameplayTag GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_CBHFJLDLLAC_1_OFFSET))(GKLLGGAELNG, GDNBCIDDGGF);
	}

	static ::System::Boolean COLJIFGNLPF_1(::MoleMole::Battle::Entity* MGGDCJKMBEP)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + ALHCKCDEFJI_COLJIFGNLPF_1_OFFSET))(MGGDCJKMBEP);
	}
};

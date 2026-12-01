#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/BKBDDFBFMHC.h"
#include "unitysdk/BehaviorDesigner/Runtime/BehaviorManager_BehaviorSerializeRequestHandle.h"
#include "unitysdk/EPDGEEMFKLI.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/GHABGNEMJHA_BPLAHLNHFGC.h"
#include "unitysdk/IGBJJHJNBKE_LABJPNOCKAI.h"
#include "unitysdk/MoleMole/AIBattleState.h"
#include "unitysdk/MoleMole/AttackType.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"
#include "unitysdk/GHABGNEMJHA_LMIGKLLIGFO.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class DPLAAAHPODL;
class HAIJKCIACKC;
class MOAPLEKECAL;
namespace BehaviorDesigner::Runtime { class Behavior; }
namespace BehaviorDesigner::Runtime { class BehaviorTree; }
namespace BehaviorDesigner::Runtime { class Behavior_BehaviorHandler; }
namespace BehaviorDesigner::Runtime { class ExternalBehavior; }
namespace BehaviorDesigner::Runtime { class SharedVariable; }
namespace BehaviorDesigner::Runtime::Tasks { class GameObjectGetter; }
namespace MoleMole::Battle { class CharacterAIWatcher; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }

#define GHABGNEMJHA_AAKODADIBMK_OFFSET UNITYSDK_OFFSET(0x151EED80)
#define GHABGNEMJHA_AMBLADOKDKK_OFFSET UNITYSDK_OFFSET(0x151EDA90)
#define GHABGNEMJHA_AMLOEBFKFNK_OFFSET UNITYSDK_OFFSET(0x151EE7F0)
#define GHABGNEMJHA_ANCLJMJDFAH_OFFSET UNITYSDK_OFFSET(0x151ED830)
#define GHABGNEMJHA_ANHINKLGEID_OFFSET UNITYSDK_OFFSET(0x151ECB40)
#define GHABGNEMJHA_ANMGAPCIDMD_OFFSET UNITYSDK_OFFSET(0x151EDB80)
#define GHABGNEMJHA_BMCCKDIBBJB_OFFSET UNITYSDK_OFFSET(0x151ECB50)
#define GHABGNEMJHA_BNKGNHOGPFB_OFFSET UNITYSDK_OFFSET(0x151EBBB0)
#define GHABGNEMJHA_CBKCJKGMINI_OFFSET UNITYSDK_OFFSET(0x151EDF30)
#define GHABGNEMJHA_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x151EB800)
#define GHABGNEMJHA_CHKFLGOLAFG_OFFSET UNITYSDK_OFFSET(0x151EC1B0)
#define GHABGNEMJHA_CNKBIBJHAND_OFFSET UNITYSDK_OFFSET(0x151EE400)
#define GHABGNEMJHA_DAPAKPNCFEL_OFFSET UNITYSDK_OFFSET(0x151EDE40)
#define GHABGNEMJHA_DDDEMELIKMO_OFFSET UNITYSDK_OFFSET(0x151EE800)
#define GHABGNEMJHA_DEDNBBJMHIC_OFFSET UNITYSDK_OFFSET(0x151EDED0)
#define GHABGNEMJHA_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x151EEEA0)
#define GHABGNEMJHA_DJBCNELODLB_OFFSET UNITYSDK_OFFSET(0x151EBF90)
#define GHABGNEMJHA_DOEFGFDBFLH_OFFSET UNITYSDK_OFFSET(0x151EDD90)
#define GHABGNEMJHA_DPBMLHLMCKO_OFFSET UNITYSDK_OFFSET(0x151EDD10)
#define GHABGNEMJHA_EDAGNBDDEJJ_OFFSET UNITYSDK_OFFSET(0x151EE7E0)
#define GHABGNEMJHA_EGAGBKCCDMF_OFFSET UNITYSDK_OFFSET(0x151EE810)
#define GHABGNEMJHA_EPKHGLMEKFE_OFFSET UNITYSDK_OFFSET(0x151EEDD0)
#define GHABGNEMJHA_FENOLEMOBMB_OFFSET UNITYSDK_OFFSET(0x151ED650)
#define GHABGNEMJHA_FHGJNDFGJFF_OFFSET UNITYSDK_OFFSET(0x151EEF30)
#define GHABGNEMJHA_GBNDDGIODJM_OFFSET UNITYSDK_OFFSET(0x151EBAE0)
#define GHABGNEMJHA_GBNNPFDGABD_OFFSET UNITYSDK_OFFSET(0x151EDF20)
#define GHABGNEMJHA_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x151EB620)
#define GHABGNEMJHA_GGHGPGHGHNE_OFFSET UNITYSDK_OFFSET(0x151EDE20)
#define GHABGNEMJHA_GMFAIBHGAEK_OFFSET UNITYSDK_OFFSET(0x151ECE50)
#define GHABGNEMJHA_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x151EDAB0)
#define GHABGNEMJHA_HHDKJPAHCAH_OFFSET UNITYSDK_OFFSET(0x151ECA90)
#define GHABGNEMJHA_IAGPPDEAFBF_OFFSET UNITYSDK_OFFSET(0x151EEDB0)
#define GHABGNEMJHA_IDDLCKKHDMD_OFFSET UNITYSDK_OFFSET(0x151EE460)
#define GHABGNEMJHA_IEFLBGHCCHN_OFFSET UNITYSDK_OFFSET(0x151EB9F0)
#define GHABGNEMJHA_IHEOFANJGAE_OFFSET UNITYSDK_OFFSET(0x151EBD70)
#define GHABGNEMJHA_IHGHHOLGJHN_OFFSET UNITYSDK_OFFSET(0x151EED90)
#define GHABGNEMJHA_IKPMHIAIMIM_OFFSET UNITYSDK_OFFSET(0x151EB3F0)
#define GHABGNEMJHA_JDHIBCDDHNE_OFFSET UNITYSDK_OFFSET(0x151EDCE0)
#define GHABGNEMJHA_JIOOKPHCMKC_OFFSET UNITYSDK_OFFSET(0x151EDB30)
#define GHABGNEMJHA_JMEJIMGMBON_OFFSET UNITYSDK_OFFSET(0x151EDE30)
#define GHABGNEMJHA_JOONOJPGOEI_OFFSET UNITYSDK_OFFSET(0x151ED640)
#define GHABGNEMJHA_KBAHGOKLOHA_OFFSET UNITYSDK_OFFSET(0x151EDCC0)
#define GHABGNEMJHA_KCINOABHHMD_OFFSET UNITYSDK_OFFSET(0x151EBFE0)
#define GHABGNEMJHA_KEIEMKBGBKL_OFFSET UNITYSDK_OFFSET(0x151EDE10)
#define GHABGNEMJHA_KGLJIPNENOF_OFFSET UNITYSDK_OFFSET(0x151EDE00)
#define GHABGNEMJHA_KIDKNONCECO_OFFSET UNITYSDK_OFFSET(0x151ED8A0)
#define GHABGNEMJHA_KPCGAHPLFKA_OFFSET UNITYSDK_OFFSET(0x151EE410)
#define GHABGNEMJHA_LCLOOBPNFHC_OFFSET UNITYSDK_OFFSET(0x151EEA90)
#define GHABGNEMJHA_LEBIPBJNOFE_OFFSET UNITYSDK_OFFSET(0x151EE470)
#define GHABGNEMJHA_LKOEAAJPKOD_OFFSET UNITYSDK_OFFSET(0x151EDE60)
#define GHABGNEMJHA_MCNPFKDBIDD_OFFSET UNITYSDK_OFFSET(0x151EDE50)
#define GHABGNEMJHA_MNLEMHBBOOD_OFFSET UNITYSDK_OFFSET(0x151EDAA0)
#define GHABGNEMJHA_NDIEFNMBFKE_OFFSET UNITYSDK_OFFSET(0x151ECBD0)
#define GHABGNEMJHA_NFIBBCAIGFM_OFFSET UNITYSDK_OFFSET(0x151EEDC0)
#define GHABGNEMJHA_NIDPICALDDN_OFFSET UNITYSDK_OFFSET(0x151EEDE0)
#define GHABGNEMJHA_NKEAHBFIAFI_OFFSET UNITYSDK_OFFSET(0x151EDA80)
#define GHABGNEMJHA_NLNNLEBGLDK_OFFSET UNITYSDK_OFFSET(0x151ED9D0)
#define GHABGNEMJHA_OMEKDPIEMOC_OFFSET UNITYSDK_OFFSET(0x151EDFE0)
#define GHABGNEMJHA_OMLMMJIPPNA_OFFSET UNITYSDK_OFFSET(0x151EBDC0)
#define GHABGNEMJHA_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x151EB180)
#define GHABGNEMJHA_PAGBLDOAIGH_OFFSET UNITYSDK_OFFSET(0x151EDF10)
#define GHABGNEMJHA_PCOGBMPKOGH_OFFSET UNITYSDK_OFFSET(0x151EDD00)
#define GHABGNEMJHA_PDOICBOFMLB_OFFSET UNITYSDK_OFFSET(0x151EEDA0)
#define GHABGNEMJHA_PJNMLHHNOEM_OFFSET UNITYSDK_OFFSET(0x151ECC70)
#define GHABGNEMJHA_PODIAMGFCBK_OFFSET UNITYSDK_OFFSET(0x151EDCD0)
#define GHABGNEMJHA_PPJEHLOAKJH_OFFSET UNITYSDK_OFFSET(0x151EDCF0)
#define GHABGNEMJHA__CCTOR_OFFSET UNITYSDK_OFFSET(0x151EB670)
#define GHABGNEMJHA__CTOR_OFFSET UNITYSDK_OFFSET(0x151EB700)

inline static constexpr unsigned int GHABGNEMJHA_TypeDefinitionIndex = 87756;

class GHABGNEMJHA : public ::ABOAIIFNBEF
{
public:
	static ::System::Boolean* StaticGet_CLJPNAAJCDA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GHABGNEMJHA_TypeDefinitionIndex)->GetStaticField(0x105C0);
	}
	// static const ::System::Int32 FKGEPDNENDL = 0x14; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* JDNNKPHNBHE; // 0x48
	::System::Collections::Generic::List_1<::DPLAAAHPODL*>* AMIJGCCFLKN; // 0x50
	::BehaviorDesigner::Runtime::Tasks::GameObjectGetter* _PBLJMAMPKCH_k__BackingField; // 0x58
	::BehaviorDesigner::Runtime::BehaviorTree* ABEHCALKLCO; // 0x60
	::MOAPLEKECAL* EJCKFKNFLLL; // 0x68
	::MoleMole::Battle::CharacterAIWatcher* _IOAEJLPPFOE_k__BackingField; // 0x70
	::BehaviorDesigner::Runtime::Behavior_BehaviorHandler* HJJNLNDADOM; // 0x78
	::System::Action* DCJHLDCGGNJ; // 0x80
	::BehaviorDesigner::Runtime::ExternalBehavior* AEOBJMFDGBF; // 0x88
	::GGDFJOBIIIC BOCEIBFMIFA; // 0x90
	::HAIJKCIACKC* EMNNMIAMBFG; // 0xA8
	::IGBJJHJNBKE_LABJPNOCKAI BPJMALNBNGO; // 0xB0
	::System::Action_3<::UnityEngine::AnimatorStateInfo, ::UnityEngine::AnimatorStateInfo, ::System::Int32>* BJIKCFIKMIJ; // 0xF0
	::System::Int32 KPOCKIEMDND; // 0xF8
	::System::Int32 DMNCKBCGGPE; // 0xFC
	::System::Int32 BDCGIENMLMJ; // 0x100
	::System::Single ODHCPFLPIAA; // 0x104
	::System::Int32 _OHAIMNHBGFK_k__BackingField; // 0x108
	::MoleMole::AttackType NKOKBDBPBNI; // 0x10C
	::System::Boolean IEBCHLELBOO; // 0x110
	::System::Boolean DMCHLAEFDAA; // 0x111
	::System::Boolean ALJFIJKBICI; // 0x112
	::System::Boolean _BNDPIKPNPHK_k__BackingField; // 0x113
	::System::Int32 KNINLKKLJJA; // 0x114
	::System::Boolean _NOJCDBJPPFN_k__BackingField; // 0x118
	::BKBDDFBFMHC KPFBDLNBFGD; // 0x119
	::System::Boolean NEHDFAIDNBK; // 0x11B
	::MoleMole::AIBattleState MGMENCKGDNL; // 0x11C
	::GHABGNEMJHA_BPLAHLNHFGC _JFCPGCGINGF_k__BackingField; // 0x120
	::System::UInt32 PKHGHJANAKB; // 0x124
	::BehaviorDesigner::Runtime::BehaviorManager_BehaviorSerializeRequestHandle JHNAICJJNIA; // 0x128
	::System::Boolean _HNPKPPCKMPG_k__BackingField; // 0x130
	::System::Boolean _MLOADHKEICJ_k__BackingField; // 0x131
	::System::Boolean _CCPPKAAFEAI_k__BackingField; // 0x132
	::System::Boolean _FLBOHLJFMDK_k__BackingField; // 0x133
	::System::Single ILOJNOCKPPD; // 0x134
	::MoleMole::AttackType IMAMHGLCIBJ; // 0x138
	::System::Single BEHCOEDFEBC; // 0x13C
	::System::Int32 GMKJOFOEEIE; // 0x140
	::MoleMole::AttackType FJAJOFEEJMI; // 0x144
	::System::Single BAGGDKHLGDE; // 0x148
	::System::Single _GKLAAKMCNKE_k__BackingField; // 0x14C
	::System::UInt32 BCBJPOIBIGD; // 0x150
	::System::Single DAMFPKPCJBP; // 0x154
	::System::Int64 AJLFLODAIJL; // 0x158
	::System::Int32 PFKMFHNCCCL; // 0x160
	::MoleMole::AttackType IMBLEOFCCPN; // 0x164

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GHABGNEMJHA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::UInt32 KLNPEOLMEPD, ::System::String* CPNCKHGIDJB, ::System::Boolean MGCJNKJAEPA, ::System::Int32 PPHOEDDDNPC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + GHABGNEMJHA_CBKLEJCBEGL_OFFSET))(this, KLNPEOLMEPD, CPNCKHGIDJB, MGCJNKJAEPA, PPHOEDDDNPC);
	}

	::System::Boolean BNKGNHOGPFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_BNKGNHOGPFB_OFFSET))(this);
	}

	::System::Void IHEOFANJGAE(::System::Text::StringBuilder* OIGJFODGGEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_IHEOFANJGAE_OFFSET))(this, OIGJFODGGEB);
	}

	::BehaviorDesigner::Runtime::SharedVariable* OMLMMJIPPNA(::System::String* NEMKIJAJPDC)
	{
		return ((::BehaviorDesigner::Runtime::SharedVariable*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_OMLMMJIPPNA_OFFSET))(this, NEMKIJAJPDC);
	}

	static ::System::Void KCINOABHHMD(::BehaviorDesigner::Runtime::Behavior* JILODEAJCMN, ::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::BehaviorDesigner::Runtime::Behavior*, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + GHABGNEMJHA_KCINOABHHMD_OFFSET))(JILODEAJCMN, GKLLGGAELNG);
	}

	::System::Void HHDKJPAHCAH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHABGNEMJHA_HHDKJPAHCAH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ANHINKLGEID(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_ANHINKLGEID_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BMCCKDIBBJB(::System::Boolean HFNJIODCBFM, ::EPDGEEMFKLI GCCAJHJKKJI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::EPDGEEMFKLI))((::PBYTE)hIl2Cpp + GHABGNEMJHA_BMCCKDIBBJB_OFFSET))(this, HFNJIODCBFM, GCCAJHJKKJI);
	}

	::System::Void PJNMLHHNOEM(::System::UInt32 HJCGMCBJIIM, ::System::Boolean CDEKIBEJFFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_PJNMLHHNOEM_OFFSET))(this, HJCGMCBJIIM, CDEKIBEJFFL);
	}

	::System::Boolean JOONOJPGOEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JOONOJPGOEI_OFFSET))(this);
	}

	::System::Void NDIEFNMBFKE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_NDIEFNMBFKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FENOLEMOBMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_FENOLEMOBMB_OFFSET))(this);
	}

	::System::Void NLNNLEBGLDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_NLNNLEBGLDK_OFFSET))(this);
	}

	::System::Void NKEAHBFIAFI(::BehaviorDesigner::Runtime::Tasks::GameObjectGetter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::Tasks::GameObjectGetter*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_NKEAHBFIAFI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void AMBLADOKDKK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_AMBLADOKDKK_OFFSET))(this, HNKPIJBBEMN);
	}

	::GHABGNEMJHA_BPLAHLNHFGC MNLEMHBBOOD()
	{
		return ((::GHABGNEMJHA_BPLAHLNHFGC(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_MNLEMHBBOOD_OFFSET))(this);
	}

	static ::GHABGNEMJHA* GNKOMIEMKDG()
	{
		return ((::GHABGNEMJHA*(*)())((::PBYTE)hIl2Cpp + GHABGNEMJHA_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void JIOOKPHCMKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JIOOKPHCMKC_OFFSET))(this);
	}

	::System::Void ANMGAPCIDMD(::System::String* CPNCKHGIDJB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_ANMGAPCIDMD_OFFSET))(this, CPNCKHGIDJB);
	}

	static ::System::Void CHKFLGOLAFG(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + GHABGNEMJHA_CHKFLGOLAFG_OFFSET))(GKLLGGAELNG);
	}

	::System::Void KBAHGOKLOHA(::MoleMole::Battle::CharacterAIWatcher* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::CharacterAIWatcher*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_KBAHGOKLOHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GBNDDGIODJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_GBNDDGIODJM_OFFSET))(this);
	}

	::System::Boolean KIDKNONCECO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_KIDKNONCECO_OFFSET))(this);
	}

	::System::Void PODIAMGFCBK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GHABGNEMJHA_PODIAMGFCBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JDHIBCDDHNE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JDHIBCDDHNE_OFFSET))(this);
	}

	::System::Int32 PPJEHLOAKJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_PPJEHLOAKJH_OFFSET))(this);
	}

	::System::Void PCOGBMPKOGH(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHABGNEMJHA_PCOGBMPKOGH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DPBMLHLMCKO(::System::String* GDNBCIDDGGF, ::System::Boolean OEDLHKPFEBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_DPBMLHLMCKO_OFFSET))(this, GDNBCIDDGGF, OEDLHKPFEBP);
	}

	::System::String* DOEFGFDBFLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_DOEFGFDBFLH_OFFSET))(this);
	}

	::System::Single KGLJIPNENOF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_KGLJIPNENOF_OFFSET))(this);
	}

	::BehaviorDesigner::Runtime::Tasks::GameObjectGetter* KEIEMKBGBKL()
	{
		return ((::BehaviorDesigner::Runtime::Tasks::GameObjectGetter*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_KEIEMKBGBKL_OFFSET))(this);
	}

	::System::Void GGHGPGHGHNE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_GGHGPGHGHNE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JMEJIMGMBON(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_JMEJIMGMBON_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::CharacterAIWatcher* DAPAKPNCFEL()
	{
		return ((::MoleMole::Battle::CharacterAIWatcher*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_DAPAKPNCFEL_OFFSET))(this);
	}

	::System::Void IEFLBGHCCHN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_IEFLBGHCCHN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean MCNPFKDBIDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_MCNPFKDBIDD_OFFSET))(this);
	}

	::System::Void LKOEAAJPKOD(::GHABGNEMJHA_BPLAHLNHFGC BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::GHABGNEMJHA_BPLAHLNHFGC))((::PBYTE)hIl2Cpp + GHABGNEMJHA_LKOEAAJPKOD_OFFSET))(this, BAOFJNDGGCL);
	}

	::System::Boolean DJBCNELODLB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_DJBCNELODLB_OFFSET))(this);
	}

	static ::System::Void DEDNBBJMHIC(::GHABGNEMJHA* FDKHEOJKDHH)
	{
		return ((::System::Void(*)(::GHABGNEMJHA*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_DEDNBBJMHIC_OFFSET))(FDKHEOJKDHH);
	}

	::System::Void PAGBLDOAIGH(::GHABGNEMJHA_BPLAHLNHFGC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GHABGNEMJHA_BPLAHLNHFGC))((::PBYTE)hIl2Cpp + GHABGNEMJHA_PAGBLDOAIGH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GBNNPFDGABD(::MoleMole::AIBattleState HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::AIBattleState))((::PBYTE)hIl2Cpp + GHABGNEMJHA_GBNNPFDGABD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GMFAIBHGAEK(::System::Boolean DBHIDMFKNBI, ::System::Action_2<::System::UInt32, ::System::Boolean>* EEJHJLJMAJP, ::System::String* JIDOEAKIPHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action_2<::System::UInt32, ::System::Boolean>*, ::System::String*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_GMFAIBHGAEK_OFFSET))(this, DBHIDMFKNBI, EEJHJLJMAJP, JIDOEAKIPHO);
	}

	::System::Int32 CNKBIBJHAND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_CNKBIBJHAND_OFFSET))(this);
	}

	::System::Int32 KPCGAHPLFKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_KPCGAHPLFKA_OFFSET))(this);
	}

	::System::Void IKPMHIAIMIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_IKPMHIAIMIM_OFFSET))(this);
	}

	::System::Void IDDLCKKHDMD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_IDDLCKKHDMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ANCLJMJDFAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_ANCLJMJDFAH_OFFSET))(this);
	}

	static ::System::Void LEBIPBJNOFE(::MoleMole::EntityHandle BKPCDAMPGJF, ::BehaviorDesigner::Runtime::ExternalBehavior* FFMMCLPLNPM)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::BehaviorDesigner::Runtime::ExternalBehavior*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_LEBIPBJNOFE_OFFSET))(BKPCDAMPGJF, FFMMCLPLNPM);
	}

	::System::Boolean CBKCJKGMINI(::GHABGNEMJHA_LMIGKLLIGFO BKEJKCDFKHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::GHABGNEMJHA_LMIGKLLIGFO))((::PBYTE)hIl2Cpp + GHABGNEMJHA_CBKCJKGMINI_OFFSET))(this, BKEJKCDFKHE);
	}

	::BehaviorDesigner::Runtime::BehaviorTree* EDAGNBDDEJJ()
	{
		return ((::BehaviorDesigner::Runtime::BehaviorTree*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_EDAGNBDDEJJ_OFFSET))(this);
	}

	::System::Boolean AMLOEBFKFNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_AMLOEBFKFNK_OFFSET))(this);
	}

	::System::Void DDDEMELIKMO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_DDDEMELIKMO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGAGBKCCDMF(::BehaviorDesigner::Runtime::BehaviorTree* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BehaviorDesigner::Runtime::BehaviorTree*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_EGAGBKCCDMF_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::System::Void LCLOOBPNFHC(::MoleMole::EntityHandle BKPCDAMPGJF, ::System::Action_2<::System::UInt32, ::System::Boolean>* MICCMOFJBIC)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_LCLOOBPNFHC_OFFSET))(BKPCDAMPGJF, MICCMOFJBIC);
	}

	::System::Boolean AAKODADIBMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_AAKODADIBMK_OFFSET))(this);
	}

	::System::Int32 IHGHHOLGJHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_IHGHHOLGJHN_OFFSET))(this);
	}

	static ::System::Void OMEKDPIEMOC(::MoleMole::EntityHandle BKPCDAMPGJF, ::BehaviorDesigner::Runtime::ExternalBehavior* LFBNOKMPBLP, ::System::Action_2<::System::UInt32, ::System::Boolean>* MICCMOFJBIC)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::BehaviorDesigner::Runtime::ExternalBehavior*, ::System::Action_2<::System::UInt32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + GHABGNEMJHA_OMEKDPIEMOC_OFFSET))(BKPCDAMPGJF, LFBNOKMPBLP, MICCMOFJBIC);
	}

	::System::Boolean PDOICBOFMLB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_PDOICBOFMLB_OFFSET))(this);
	}

	::System::Void IAGPPDEAFBF(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GHABGNEMJHA_IAGPPDEAFBF_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::AIBattleState NFIBBCAIGFM()
	{
		return ((::MoleMole::AIBattleState(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_NFIBBCAIGFM_OFFSET))(this);
	}

	::System::Boolean EPKHGLMEKFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_EPKHGLMEKFE_OFFSET))(this);
	}

	::System::Void NIDPICALDDN(::System::String* GDNBCIDDGGF, ::System::Boolean GBKFBFNDLCL, ::System::Boolean OEDLHKPFEBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + GHABGNEMJHA_NIDPICALDDN_OFFSET))(this, GDNBCIDDGGF, GBKFBFNDLCL, OEDLHKPFEBP);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Boolean FHGJNDFGJFF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHABGNEMJHA_FHGJNDFGJFF_OFFSET))(this);
	}
};

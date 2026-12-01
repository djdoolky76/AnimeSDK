#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"
#include "unitysdk/MoleMole/UIBaseChatPlayController_RecordFlag.h"
#include "unitysdk/BONGAOLIEBN.h"
#include "unitysdk/COMDBNFOJOF.h"

class AMLegIK;
class BJDAHPIMOEI;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatTransitionWithActionsNode; }
namespace MoleMole::GalGame { class SetGroupMemberTransformCfg; }
namespace MoleMole::GalGame { class TransitionWithActionsCfg; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DHDCNDKBEBK_AAHDHJGDGJC_OFFSET UNITYSDK_OFFSET(0x13AF2B90)
#define DHDCNDKBEBK_AEMNJGNHOBK_OFFSET UNITYSDK_OFFSET(0x13AF5A60)
#define DHDCNDKBEBK_BOGFHPAEFBP_OFFSET UNITYSDK_OFFSET(0x13AF20C0)
#define DHDCNDKBEBK_CKHEECJHBOE_OFFSET UNITYSDK_OFFSET(0x13AF41C0)
#define DHDCNDKBEBK_CLKEJANPPNB_OFFSET UNITYSDK_OFFSET(0x13AF5CC0)
#define DHDCNDKBEBK_DCELGOGOMDE_OFFSET UNITYSDK_OFFSET(0x13AF51B0)
#define DHDCNDKBEBK_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x13AF5C30)
#define DHDCNDKBEBK_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x13AF1FC0)
#define DHDCNDKBEBK_EHGPIOAGHHE_OFFSET UNITYSDK_OFFSET(0x13AF4240)
#define DHDCNDKBEBK_EIACAJFPDJJ_OFFSET UNITYSDK_OFFSET(0x13AF4BC0)
#define DHDCNDKBEBK_EKLPCPKOFGC_OFFSET UNITYSDK_OFFSET(0x13AF5560)
#define DHDCNDKBEBK_FAMFJLIMGNC_OFFSET UNITYSDK_OFFSET(0x13AF49B0)
#define DHDCNDKBEBK_GFCAMPKGEPJ_OFFSET UNITYSDK_OFFSET(0x13AF3C80)
#define DHDCNDKBEBK_GHMKPJPDJHB_OFFSET UNITYSDK_OFFSET(0x13AF4CE0)
#define DHDCNDKBEBK_GPHFPACEGOO_OFFSET UNITYSDK_OFFSET(0x13AF4B20)
#define DHDCNDKBEBK_HHNAMOCGFKM_OFFSET UNITYSDK_OFFSET(0x13AF1000)
#define DHDCNDKBEBK_IAPGPMNJKDK_OFFSET UNITYSDK_OFFSET(0x13AF4140)
#define DHDCNDKBEBK_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x13AF0BB0)
#define DHDCNDKBEBK_IJIEKAPFFHO_OFFSET UNITYSDK_OFFSET(0x13AF4250)
#define DHDCNDKBEBK_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x13AF5110)
#define DHDCNDKBEBK_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x13AF18A0)
#define DHDCNDKBEBK_JAMNMMFEIPG_OFFSET UNITYSDK_OFFSET(0x13AF0B70)
#define DHDCNDKBEBK_JDIOPODKBKI_OFFSET UNITYSDK_OFFSET(0x13AF2170)
#define DHDCNDKBEBK_JFPGEIFKDPM_OFFSET UNITYSDK_OFFSET(0x13AF47E0)
#define DHDCNDKBEBK_JGFBLPLMOPD_OFFSET UNITYSDK_OFFSET(0x13AF10D0)
#define DHDCNDKBEBK_LKPAGMHMCFH_OFFSET UNITYSDK_OFFSET(0x13AF4660)
#define DHDCNDKBEBK_LPGAPDKJPNE_OFFSET UNITYSDK_OFFSET(0x13AF26E0)
#define DHDCNDKBEBK_OGMJDCDHMNH_OFFSET UNITYSDK_OFFSET(0x13AF4260)
#define DHDCNDKBEBK_PMEKPBELNKI_OFFSET UNITYSDK_OFFSET(0x13AF3700)
#define DHDCNDKBEBK__CCTOR_OFFSET UNITYSDK_OFFSET(0x13AF2030)
#define DHDCNDKBEBK__CTOR_OFFSET UNITYSDK_OFFSET(0x13AF0AF0)

inline static constexpr unsigned int DHDCNDKBEBK_TypeDefinitionIndex = 87553;

class DHDCNDKBEBK : public ::EDBJOFOBBIC
{
public:
	static ::System::Action_2<::AMLegIK*, ::System::Boolean>** StaticGet_OMEKKOILGID()
	{
		return (::System::Action_2<::AMLegIK*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DHDCNDKBEBK_TypeDefinitionIndex)->GetStaticField(0x39DB0);
	}
	::MoleMole::GalGame::MainCityChatTransitionWithActionsNode* JHGIBLBPCCG; // 0x40
	::BJDAHPIMOEI* IJFAMGCKOBB; // 0x48
	::System::Boolean GCEIEFLHHOF; // 0x50
	::System::Boolean CBAGLGLDDGM; // 0x51

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + DHDCNDKBEBK__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHDCNDKBEBK__CCTOR_OFFSET))();
	}

	::System::Boolean JAMNMMFEIPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_JAMNMMFEIPG_OFFSET))(this);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void BOGFHPAEFBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_BOGFHPAEFBP_OFFSET))(this);
	}

	::System::Boolean HHNAMOCGFKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_HHNAMOCGFKM_OFFSET))(this);
	}

	::System::Void JGFBLPLMOPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_JGFBLPLMOPD_OFFSET))(this);
	}

	::System::Void EHGPIOAGHHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_EHGPIOAGHHE_OFFSET))(this);
	}

	::System::Void IJIEKAPFFHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_IJIEKAPFFHO_OFFSET))(this);
	}

	::System::Void OGMJDCDHMNH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_OGMJDCDHMNH_OFFSET))(this);
	}

	::System::Void JFPGEIFKDPM(::MoleMole::Battle::Entity* GBBJIHHIPKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_JFPGEIFKDPM_OFFSET))(this, GBBJIHHIPKP);
	}

	::System::Boolean GPHFPACEGOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_GPHFPACEGOO_OFFSET))(this);
	}

	::System::Void EIACAJFPDJJ(::MoleMole::GalGame::TransitionWithActionsCfg* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TransitionWithActionsCfg*))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_EIACAJFPDJJ_OFFSET))(this, MFHIEHEPABP);
	}

	::System::Void LPGAPDKJPNE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_LPGAPDKJPNE_OFFSET))(this);
	}

	::System::Void AAHDHJGDGJC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_AAHDHJGDGJC_OFFSET))(this);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_IKJKOKLHINL_OFFSET))(this);
	}

	::System::Void GFCAMPKGEPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_GFCAMPKGEPJ_OFFSET))(this);
	}

	::System::Void INCCCDJNING()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_INCCCDJNING_OFFSET))(this);
	}

	::System::Void DCELGOGOMDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_DCELGOGOMDE_OFFSET))(this);
	}

	::System::Void GHMKPJPDJHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_GHMKPJPDJHB_OFFSET))(this);
	}

	::System::Void CKHEECJHBOE(::MoleMole::GalGame::TransitionWithActionsCfg* MFHIEHEPABP, ::MoleMole::UIBaseChatPlayController_RecordFlag LJJHJPDNOEL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TransitionWithActionsCfg*, ::MoleMole::UIBaseChatPlayController_RecordFlag))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_CKHEECJHBOE_OFFSET))(this, MFHIEHEPABP, LJJHJPDNOEL);
	}

	::System::Void LKPAGMHMCFH(::COMDBNFOJOF NIMEJOFHIFP, ::BONGAOLIEBN& IOANJCEHOPF)
	{
		return ((::System::Void(*)(::PVOID, ::COMDBNFOJOF, ::BONGAOLIEBN&))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_LKPAGMHMCFH_OFFSET))(this, NIMEJOFHIFP, IOANJCEHOPF);
	}

	::System::Void AEMNJGNHOBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_AEMNJGNHOBK_OFFSET))(this);
	}

	::System::Void IAPGPMNJKDK(::MoleMole::GalGame::TransitionWithActionsCfg* MFHIEHEPABP, ::MoleMole::UIBaseChatPlayController_RecordFlag LJJHJPDNOEL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::TransitionWithActionsCfg*, ::MoleMole::UIBaseChatPlayController_RecordFlag))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_IAPGPMNJKDK_OFFSET))(this, MFHIEHEPABP, LJJHJPDNOEL);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void JDIOPODKBKI(::System::Boolean FOFAHFFINAK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_JDIOPODKBKI_OFFSET))(this, FOFAHFFINAK);
	}

	::System::Void PMEKPBELNKI(::System::Collections::Generic::List_1<::MoleMole::GalGame::SetGroupMemberTransformCfg*>* BFAMBIMBJAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::SetGroupMemberTransformCfg*>*))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_PMEKPBELNKI_OFFSET))(this, BFAMBIMBJAA);
	}

	::System::Void EKLPCPKOFGC(::MoleMole::Battle::Entity* GBBJIHHIPKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_EKLPCPKOFGC_OFFSET))(this, GBBJIHHIPKP);
	}

	::System::Void FAMFJLIMGNC(::MoleMole::Battle::Entity* GBBJIHHIPKP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_FAMFJLIMGNC_OFFSET))(this, GBBJIHHIPKP);
	}

	::System::Void CLKEJANPPNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK_CLKEJANPPNB_OFFSET))(this);
	}
};

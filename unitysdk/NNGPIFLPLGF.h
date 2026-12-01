#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/FGAKKDAJMOE.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/System/DateTime.h"

class HMFKLNIKKFM;
class KMNBJNLHIBL;
namespace DG::Tweening { class Tweener; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIZKFriendMarketStoreInfoWidgetController_Context; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::Events { class UnityAction; }
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PLAHMKIMBOO_1;

#define NNGPIFLPLGF_ADKGMHCCCFJ_OFFSET UNITYSDK_OFFSET(0x11F41180)
#define NNGPIFLPLGF_AEHFMDCDDMO_OFFSET UNITYSDK_OFFSET(0x11F3E2F0)
#define NNGPIFLPLGF_AIKKAPLCNFP_OFFSET UNITYSDK_OFFSET(0x11F42D30)
#define NNGPIFLPLGF_AIPLDAEFNGD_OFFSET UNITYSDK_OFFSET(0x11F423B0)
#define NNGPIFLPLGF_AKLGIMKOFHA_OFFSET UNITYSDK_OFFSET(0x11F408B0)
#define NNGPIFLPLGF_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x11F42CA0)
#define NNGPIFLPLGF_ANAMJODJMAB_OFFSET UNITYSDK_OFFSET(0x11F41B70)
#define NNGPIFLPLGF_AOEKGAFEFMP_OFFSET UNITYSDK_OFFSET(0x11F3ECD0)
#define NNGPIFLPLGF_BCMGLHCAIFC_OFFSET UNITYSDK_OFFSET(0x1702FDE0)
#define NNGPIFLPLGF_BFMGLHDJMHA_OFFSET UNITYSDK_OFFSET(0x11F410A0)
#define NNGPIFLPLGF_BHDLOAGNCCK_OFFSET UNITYSDK_OFFSET(0x11F41E30)
#define NNGPIFLPLGF_BIGGFJHDGJD_OFFSET UNITYSDK_OFFSET(0x11F3D630)
#define NNGPIFLPLGF_BMBHDEOGDAB_OFFSET UNITYSDK_OFFSET(0x11F3ED30)
#define NNGPIFLPLGF_CAIIODLGNHE_OFFSET UNITYSDK_OFFSET(0x1702F710)
#define NNGPIFLPLGF_CFFHIMNCBMO_OFFSET UNITYSDK_OFFSET(0x1702E620)
#define NNGPIFLPLGF_CLHKELFPCBF_OFFSET UNITYSDK_OFFSET(0x11F3C330)
#define NNGPIFLPLGF_COKEMBNHEFH_OFFSET UNITYSDK_OFFSET(0x11F3C5A0)
#define NNGPIFLPLGF_DCIMKIPEFCL_OFFSET UNITYSDK_OFFSET(0x11F3E3D0)
#define NNGPIFLPLGF_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x11F3DA60)
#define NNGPIFLPLGF_DIKIAAKEDCJ_OFFSET UNITYSDK_OFFSET(0x11F3E200)
#define NNGPIFLPLGF_DKIKGNCIEOA_OFFSET UNITYSDK_OFFSET(0x11F3DFC0)
#define NNGPIFLPLGF_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1702F8D0)
#define NNGPIFLPLGF_EECHGOCCGIC_OFFSET UNITYSDK_OFFSET(0x17030B20)
#define NNGPIFLPLGF_EEPDDLFAOMH_OFFSET UNITYSDK_OFFSET(0x11F40E10)
#define NNGPIFLPLGF_EHFHOHOBCPA_OFFSET UNITYSDK_OFFSET(0x11F41860)
#define NNGPIFLPLGF_EJFFOGDAAJA_OFFSET UNITYSDK_OFFSET(0x11F40B00)
#define NNGPIFLPLGF_EKEHKKIAEOG_OFFSET UNITYSDK_OFFSET(0x17030860)
#define NNGPIFLPLGF_FCBIGJNHFPN_OFFSET UNITYSDK_OFFSET(0x11F3C680)
#define NNGPIFLPLGF_FCIGDHGGOIC_OFFSET UNITYSDK_OFFSET(0x11F40710)
#define NNGPIFLPLGF_FIHOJAJECGB_OFFSET UNITYSDK_OFFSET(0x11F423A0)
#define NNGPIFLPLGF_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x11F41090)
#define NNGPIFLPLGF_FKLINAFDIPL_OFFSET UNITYSDK_OFFSET(0x170300B0)
#define NNGPIFLPLGF_FKLOEFINLKE_OFFSET UNITYSDK_OFFSET(0x17030770)
#define NNGPIFLPLGF_FLMMIPAMJLI_OFFSET UNITYSDK_OFFSET(0x11F3D210)
#define NNGPIFLPLGF_GILCEPKCJAF_OFFSET UNITYSDK_OFFSET(0x11F3E8E0)
#define NNGPIFLPLGF_HAGGFNEKKCF_OFFSET UNITYSDK_OFFSET(0x11F3E040)
#define NNGPIFLPLGF_HAPBJLMPJMF_OFFSET UNITYSDK_OFFSET(0x11F40E20)
#define NNGPIFLPLGF_HMNKKJDEDBH_OFFSET UNITYSDK_OFFSET(0x1702F990)
#define NNGPIFLPLGF_HNJCJPIIIHL_OFFSET UNITYSDK_OFFSET(0x11F3C9D0)
#define NNGPIFLPLGF_IFBBMKHALPK_OFFSET UNITYSDK_OFFSET(0x11F3CC10)
#define NNGPIFLPLGF_IFBHFPKJCKC_OFFSET UNITYSDK_OFFSET(0x11F3C250)
#define NNGPIFLPLGF_IIMHHPHAAAI_OFFSET UNITYSDK_OFFSET(0x11F42AD0)
#define NNGPIFLPLGF_IINEAJBMBOC_OFFSET UNITYSDK_OFFSET(0x11F3E120)
#define NNGPIFLPLGF_IKKMLKDEOKF_OFFSET UNITYSDK_OFFSET(0x170305D0)
#define NNGPIFLPLGF_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x11F3FA70)
#define NNGPIFLPLGF_JDHINMJHJKC_OFFSET UNITYSDK_OFFSET(0x11F3DF80)
#define NNGPIFLPLGF_JEMIKLIKNJL_OFFSET UNITYSDK_OFFSET(0x11F3FA80)
#define NNGPIFLPLGF_JJMCFEJPCII_OFFSET UNITYSDK_OFFSET(0x11F3D720)
#define NNGPIFLPLGF_KCIDOILLKIK_OFFSET UNITYSDK_OFFSET(0x11F429E0)
#define NNGPIFLPLGF_KCJNEOMEDNB_OFFSET UNITYSDK_OFFSET(0x11F3CEE0)
#define NNGPIFLPLGF_KDDDKHELIEL_OFFSET UNITYSDK_OFFSET(0x11F41630)
#define NNGPIFLPLGF_KEODEJDLDLL_OFFSET UNITYSDK_OFFSET(0x11F3DAF0)
#define NNGPIFLPLGF_KHBAKMMKCDG_OFFSET UNITYSDK_OFFSET(0x11F41B80)
#define NNGPIFLPLGF_KNNLKCOBFAH_OFFSET UNITYSDK_OFFSET(0x11F3ED20)
#define NNGPIFLPLGF_LBAEICGCOMO_OFFSET UNITYSDK_OFFSET(0x11F3D550)
#define NNGPIFLPLGF_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x1702E7D0)
#define NNGPIFLPLGF_LIHNKHAMBIM_OFFSET UNITYSDK_OFFSET(0x11F41780)
#define NNGPIFLPLGF_LOLLOPBNBEP_OFFSET UNITYSDK_OFFSET(0x11F3E770)
#define NNGPIFLPLGF_LOPFIFHBDFJ_OFFSET UNITYSDK_OFFSET(0x11F43120)
#define NNGPIFLPLGF_LPOBGLPJJDD_OFFSET UNITYSDK_OFFSET(0x11F420F0)
#define NNGPIFLPLGF_MECGGENFOIA_OFFSET UNITYSDK_OFFSET(0x11F429F0)
#define NNGPIFLPLGF_MEKHDOCOOIC_OFFSET UNITYSDK_OFFSET(0x1702FA70)
#define NNGPIFLPLGF_MGAHBDDKABK_OFFSET UNITYSDK_OFFSET(0x11F42BC0)
#define NNGPIFLPLGF_MGJDGEHMNEJ_OFFSET UNITYSDK_OFFSET(0x11F42530)
#define NNGPIFLPLGF_MJKJLFODNHI_OFFSET UNITYSDK_OFFSET(0x11F3D870)
#define NNGPIFLPLGF_NLHDDKPNCNL_OFFSET UNITYSDK_OFFSET(0x11F42390)
#define NNGPIFLPLGF_NPMKKNOLEGM_OFFSET UNITYSDK_OFFSET(0x11F3F9E0)
#define NNGPIFLPLGF_OALJNJHKIDK_OFFSET UNITYSDK_OFFSET(0x11F3BFE0)
#define NNGPIFLPLGF_OGFIAHBHFDD_OFFSET UNITYSDK_OFFSET(0x11F3DEA0)
#define NNGPIFLPLGF_PLKKKIGAKGO_OFFSET UNITYSDK_OFFSET(0x11F3E840)
#define NNGPIFLPLGF_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1702E5D0)
#define NNGPIFLPLGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1702F940)

inline static constexpr unsigned int NNGPIFLPLGF_TypeDefinitionIndex = 88847;

class NNGPIFLPLGF : public ::DPIOKDHLOJJ
{
public:
	// static const ::System::Int32 DAIBEKAMOPC = 0x4; // 0x0
	// static const ::System::Single GCHDOLNCHGA; // 0x0
	// static const ::System::Single LIAPIGKKNLH; // 0x0
	// static const ::System::String* MEPFEDINIDP; // 0x0
	::OFFOKECEPFF_1<::KMNBJNLHIBL*>* _DKBGIGKGFDE_k__BackingField; // 0x50
	::OFFOKECEPFF_1<::System::Int64>* IJGBDFIIGCG; // 0x58
	::OFFOKECEPFF_1<::System::Object*>* _EFDAKBNAHFB_k__BackingField; // 0x60
	::UnityEngine::RectTransform* IELJLILLNNE; // 0x68
	::OFFOKECEPFF_1<::System::Int32>* HPGAJDAOELD; // 0x70
	::OFFOKECEPFF_1<::System::UInt64>* HOPKBGOBKOM; // 0x78
	::OFFOKECEPFF_1<::System::Boolean>* EIIIPICBHNI; // 0x80
	::OFFOKECEPFF_1<::System::Int32>* LIKAFDBIKFE; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* PIBKCBKLKBI; // 0x90
	::OFFOKECEPFF_1<::System::Boolean>* AOJADDKFCGM; // 0x98
	::DG::Tweening::Tweener* HHIHCJLPFJJ; // 0xA0
	::OFFOKECEPFF_1<::System::Boolean>* LGCLBLMNMEF; // 0xA8
	::PLAHMKIMBOO_1<::System::Boolean>* KBGGAADELMO; // 0xB0
	::System::Boolean LLHBHPPLGNG; // 0xB8
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2 NAPALKLGKFK; // 0xBC
	::Foundation::Coroutine::CoroutineHandle HONAGDMHGEC; // 0xC4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CFFHIMNCBMO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_CFFHIMNCBMO_OFFSET))(this);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Boolean HMNKKJDEDBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_HMNKKJDEDBH_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* MEKHDOCOOIC()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_MEKHDOCOOIC_OFFSET))(this);
	}

	::System::Void BCMGLHCAIFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_BCMGLHCAIFC_OFFSET))(this);
	}

	::System::Void FKLINAFDIPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_FKLINAFDIPL_OFFSET))(this);
	}

	::System::Void CAIIODLGNHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_CAIIODLGNHE_OFFSET))(this);
	}

	::System::Void IKKMLKDEOKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_IKKMLKDEOKF_OFFSET))(this);
	}

	::System::Void FKLOEFINLKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_FKLOEFINLKE_OFFSET))(this);
	}

	::System::Boolean EKEHKKIAEOG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_EKEHKKIAEOG_OFFSET))(this);
	}

	::System::Void EECHGOCCGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_EECHGOCCGIC_OFFSET))(this);
	}

	::System::Void OALJNJHKIDK(::System::String* ECMHOABIGIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_OALJNJHKIDK_OFFSET))(this, ECMHOABIGIG);
	}

	::System::Boolean IFBHFPKJCKC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_IFBHFPKJCKC_OFFSET))(this);
	}

	::System::Void CLHKELFPCBF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_CLHKELFPCBF_OFFSET))(this);
	}

	::System::Boolean COKEMBNHEFH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_COKEMBNHEFH_OFFSET))(this);
	}

	::System::Void FCBIGJNHFPN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_FCBIGJNHFPN_OFFSET))(this);
	}

	::System::Void HNJCJPIIIHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_HNJCJPIIIHL_OFFSET))(this);
	}

	::System::Void IFBBMKHALPK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_IFBBMKHALPK_OFFSET))(this);
	}

	::System::Void KCJNEOMEDNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_KCJNEOMEDNB_OFFSET))(this);
	}

	::System::Void FLMMIPAMJLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_FLMMIPAMJLI_OFFSET))(this);
	}

	::System::Boolean LBAEICGCOMO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_LBAEICGCOMO_OFFSET))(this);
	}

	::System::Void BIGGFJHDGJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_BIGGFJHDGJD_OFFSET))(this);
	}

	::System::Void JJMCFEJPCII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_JJMCFEJPCII_OFFSET))(this);
	}

	::System::Void MJKJLFODNHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_MJKJLFODNHI_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void KEODEJDLDLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_KEODEJDLDLL_OFFSET))(this);
	}

	::System::Boolean OGFIAHBHFDD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_OGFIAHBHFDD_OFFSET))(this);
	}

	::System::Void JDHINMJHJKC(::System::Action* DNJMPANBPKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_JDHINMJHJKC_OFFSET))(this, DNJMPANBPKJ);
	}

	::System::Void DKIKGNCIEOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_DKIKGNCIEOA_OFFSET))(this);
	}

	::System::Boolean HAGGFNEKKCF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_HAGGFNEKKCF_OFFSET))(this);
	}

	::System::Int64 IINEAJBMBOC()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_IINEAJBMBOC_OFFSET))(this);
	}

	::System::Void DIKIAAKEDCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_DIKIAAKEDCJ_OFFSET))(this);
	}

	::System::Boolean AEHFMDCDDMO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_AEHFMDCDDMO_OFFSET))(this);
	}

	::System::String* DCIMKIPEFCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_DCIMKIPEFCL_OFFSET))(this);
	}

	::System::Void LOLLOPBNBEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_LOLLOPBNBEP_OFFSET))(this);
	}

	::FGAKKDAJMOE PLKKKIGAKGO()
	{
		return ((::FGAKKDAJMOE(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_PLKKKIGAKGO_OFFSET))(this);
	}

	::System::Void GILCEPKCJAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_GILCEPKCJAF_OFFSET))(this);
	}

	::UnityEngine::Events::UnityAction* AOEKGAFEFMP()
	{
		return ((::UnityEngine::Events::UnityAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_AOEKGAFEFMP_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* KNNLKCOBFAH()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_KNNLKCOBFAH_OFFSET))(this);
	}

	::System::Void NPMKKNOLEGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_NPMKKNOLEGM_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::System::Object*>* JBCIPGHCLLC()
	{
		return ((::OFFOKECEPFF_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_JBCIPGHCLLC_OFFSET))(this);
	}

	::System::Void JEMIKLIKNJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_JEMIKLIKNJL_OFFSET))(this);
	}

	::System::Void AKLGIMKOFHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_AKLGIMKOFHA_OFFSET))(this);
	}

	::System::Void EJFFOGDAAJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_EJFFOGDAAJA_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* EEPDDLFAOMH()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_EEPDDLFAOMH_OFFSET))(this);
	}

	::System::Void HAPBJLMPJMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_HAPBJLMPJMF_OFFSET))(this);
	}

	::System::Void FKFBKKFMNPL(::OFFOKECEPFF_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FCIGDHGGOIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_FCIGDHGGOIC_OFFSET))(this);
	}

	::System::Boolean BFMGLHDJMHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_BFMGLHDJMHA_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* ADKGMHCCCFJ()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_ADKGMHCCCFJ_OFFSET))(this);
	}

	::System::Void KDDDKHELIEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_KDDDKHELIEL_OFFSET))(this);
	}

	::System::Boolean LIHNKHAMBIM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_LIHNKHAMBIM_OFFSET))(this);
	}

	::System::Void EHFHOHOBCPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_EHFHOHOBCPA_OFFSET))(this);
	}

	::System::Void ANAMJODJMAB(::OFFOKECEPFF_1<::KMNBJNLHIBL*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::OFFOKECEPFF_1<::KMNBJNLHIBL*>*))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_ANAMJODJMAB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int64 KHBAKMMKCDG(::System::DateTime AEODOPENPOM)
	{
		return ((::System::Int64(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_KHBAKMMKCDG_OFFSET))(this, AEODOPENPOM);
	}

	::System::Void BHDLOAGNCCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_BHDLOAGNCCK_OFFSET))(this);
	}

	::System::Void LPOBGLPJJDD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_LPOBGLPJJDD_OFFSET))(this);
	}

	::MoleMole::UIZKFriendMarketStoreInfoWidgetController_Context* BMBHDEOGDAB()
	{
		return ((::MoleMole::UIZKFriendMarketStoreInfoWidgetController_Context*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_BMBHDEOGDAB_OFFSET))(this);
	}

	::OFFOKECEPFF_1<::KMNBJNLHIBL*>* NLHDDKPNCNL()
	{
		return ((::OFFOKECEPFF_1<::KMNBJNLHIBL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_NLHDDKPNCNL_OFFSET))(this);
	}

	::System::Void FIHOJAJECGB(::System::String* ECMHOABIGIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_FIHOJAJECGB_OFFSET))(this, ECMHOABIGIG);
	}

	::System::String* AIPLDAEFNGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_AIPLDAEFNGD_OFFSET))(this);
	}

	::MoleMole::UIControllerContextBase* MGJDGEHMNEJ()
	{
		return ((::MoleMole::UIControllerContextBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_MGJDGEHMNEJ_OFFSET))(this);
	}

	::System::Void KCIDOILLKIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_KCIDOILLKIK_OFFSET))(this);
	}

	::System::Boolean MECGGENFOIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_MECGGENFOIA_OFFSET))(this);
	}

	::System::String* IIMHHPHAAAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_IIMHHPHAAAI_OFFSET))(this);
	}

	::System::Boolean MGAHBDDKABK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_MGAHBDDKABK_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Void AIKKAPLCNFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_AIKKAPLCNFP_OFFSET))(this);
	}

	::System::Void LOPFIFHBDFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNGPIFLPLGF_LOPFIFHBDFJ_OFFSET))(this);
	}
};

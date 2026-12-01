#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/MonoInLevelBase.h"

class BBGBBECMGGA;
class DLDPEBOMLKJ;
namespace DG::Tweening { class TweenCallback; }
namespace DG::Tweening { class Tweener; }
namespace DG::Tweening::Core { template <typename T> class DOGetter_1; }
namespace DG::Tweening::Core { template <typename T> class DOSetter_1; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONOBUFFICON_AENGONAEFPC_OFFSET UNITYSDK_OFFSET(0x16E7C070)
#define MOLEMOLE_MONOBUFFICON_BNNNLFMPBCI_OFFSET UNITYSDK_OFFSET(0x16E7C510)
#define MOLEMOLE_MONOBUFFICON_BODCAGFHOHA_OFFSET UNITYSDK_OFFSET(0x16E7B070)
#define MOLEMOLE_MONOBUFFICON_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x16E7CAD0)
#define MOLEMOLE_MONOBUFFICON_DHDBLLGBAKF_OFFSET UNITYSDK_OFFSET(0x16E7CAA0)
#define MOLEMOLE_MONOBUFFICON_DKGIEDALHMO_OFFSET UNITYSDK_OFFSET(0x16E7CAE0)
#define MOLEMOLE_MONOBUFFICON_DMFFKLGDAKC_OFFSET UNITYSDK_OFFSET(0x16E7BE60)
#define MOLEMOLE_MONOBUFFICON_EAJDAAGPMMG_OFFSET UNITYSDK_OFFSET(0x16E7AAD0)
#define MOLEMOLE_MONOBUFFICON_ENABLENUMBERTEXT_OFFSET UNITYSDK_OFFSET(0x16E7A110)
#define MOLEMOLE_MONOBUFFICON_FODEKIEDNHF_OFFSET UNITYSDK_OFFSET(0x16E79CF0)
#define MOLEMOLE_MONOBUFFICON_GETISMORE_OFFSET UNITYSDK_OFFSET(0x16E7B410)
#define MOLEMOLE_MONOBUFFICON_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0x16E78E30)
#define MOLEMOLE_MONOBUFFICON_GET_BUFFNUMBER_OFFSET UNITYSDK_OFFSET(0x16E78E40)
#define MOLEMOLE_MONOBUFFICON_IHECJJJFGBB_OFFSET UNITYSDK_OFFSET(0x16E7C690)
#define MOLEMOLE_MONOBUFFICON_INTERRUPT_OFFSET UNITYSDK_OFFSET(0x16E7B3C0)
#define MOLEMOLE_MONOBUFFICON_KJLBIAPOFHD_OFFSET UNITYSDK_OFFSET(0x16E7BC90)
#define MOLEMOLE_MONOBUFFICON_LDGLFLEKKJB_OFFSET UNITYSDK_OFFSET(0x16E7B190)
#define MOLEMOLE_MONOBUFFICON_LJJLEFBAEJC_OFFSET UNITYSDK_OFFSET(0x16E7A560)
#define MOLEMOLE_MONOBUFFICON_LNMBDNLGLGI_OFFSET UNITYSDK_OFFSET(0x16E7CAC0)
#define MOLEMOLE_MONOBUFFICON_MEJNKOKACNN_OFFSET UNITYSDK_OFFSET(0x16E7CB90)
#define MOLEMOLE_MONOBUFFICON_MFDGNGGNLBF_OFFSET UNITYSDK_OFFSET(0x16E7C680)
#define MOLEMOLE_MONOBUFFICON_MGFEGOBPAAG_OFFSET UNITYSDK_OFFSET(0x16E7C6B0)
#define MOLEMOLE_MONOBUFFICON_NPFDCPFDFKJ_OFFSET UNITYSDK_OFFSET(0x16E7CA40)
#define MOLEMOLE_MONOBUFFICON_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x16E7C460)
#define MOLEMOLE_MONOBUFFICON_ONREMOVE_OFFSET UNITYSDK_OFFSET(0x16E7AC90)
#define MOLEMOLE_MONOBUFFICON_PEODMIHCCBO_OFFSET UNITYSDK_OFFSET(0x16E7BBD0)
#define MOLEMOLE_MONOBUFFICON_PJKPJAGNGHE_OFFSET UNITYSDK_OFFSET(0x16E7A280)
#define MOLEMOLE_MONOBUFFICON_PLHBPDLDNGE_OFFSET UNITYSDK_OFFSET(0x16E7CAF0)
#define MOLEMOLE_MONOBUFFICON_PNOIIBDNIOP_OFFSET UNITYSDK_OFFSET(0x16E7B6C0)
#define MOLEMOLE_MONOBUFFICON_REFRESHNUMBER_OFFSET UNITYSDK_OFFSET(0x16E7C360)
#define MOLEMOLE_MONOBUFFICON_REPLACEBUFFIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x16E7B600)
#define MOLEMOLE_MONOBUFFICON_RESETNUMBER_OFFSET UNITYSDK_OFFSET(0x16E7C3B0)
#define MOLEMOLE_MONOBUFFICON_SETCUSTOMNUM_OFFSET UNITYSDK_OFFSET(0x16E7C400)
#define MOLEMOLE_MONOBUFFICON_SETUPMORESTATE_OFFSET UNITYSDK_OFFSET(0x16E7A9C0)
#define MOLEMOLE_MONOBUFFICON_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16E78E50)
#define MOLEMOLE_MONOBUFFICON_SWITCHTOBUFF_OFFSET UNITYSDK_OFFSET(0x16E7B450)
#define MOLEMOLE_MONOBUFFICON_TICK_OFFSET UNITYSDK_OFFSET(0x16E7B820)
#define MOLEMOLE_MONOBUFFICON__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E7C660)
#define MOLEMOLE_MONOBUFFICON__CTOR_OFFSET UNITYSDK_OFFSET(0x16E7C580)

namespace MoleMole
{
	inline static constexpr unsigned int MonoBuffIcon_TypeDefinitionIndex = 87496;

	class MonoBuffIcon : public ::MoleMole::MonoInLevelBase
	{
	public:
		static ::System::Int32* StaticGet_BUFF_ICON_MAX()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoBuffIcon_TypeDefinitionIndex)->GetStaticField(0xBDC0);
		}
		static ::System::Int32* StaticGet_MULTIPLE_ROW_BUFF_ICON_MAX()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoBuffIcon_TypeDefinitionIndex)->GetStaticField(0xBDC4);
		}
		// static const ::System::Single FCKLPDNIAMK; // 0x0
		// static const ::System::String* BUFF_ICON_PATH; // 0x0
		// static const ::System::String* BUFF_ICON_PREFEX_PATH; // 0x0
		// static const ::System::String* FADE_OUT_ANI; // 0x0
		// static const ::System::String* QUEUE_FADE_IN_ANI; // 0x0
		// static const ::System::String* QUEUE_FADE_OUT_ANI; // 0x0
		// static const ::System::String* FADE_IN_ANI; // 0x0
		// static const ::System::String* REPLACE_ANI; // 0x0
		::System::Int32 _CGDEHACBCLB_k__BackingField; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::UI::Image* PJFNAGFCKJO; // 0x28
		::UnityEngine::GameObject* LLKNMNMBCOC; // 0x30
		::UnityEngine::UI::Image* HALNFJOJHLM; // 0x38
		::UnityEngine::Animation* KHHNDLLJPFN; // 0x40
		::UnityEngine::Transform* HEMFBOLOKJI; // 0x48
		::UnityEngine::Transform* NDJLPHCKGLJ; // 0x50
		::UnityEngine::GameObject* FCPGDNLDAOJ; // 0x58
		::UnityEngine::Transform* AJGMIPHAHEK; // 0x60
		::UnityEngine::Transform* GKIHHMCCMGC; // 0x68
		::System::Boolean enableNumberText; // 0x70
		::System::Boolean enableTimeDurationShow; // 0x71
		::System::Boolean KHDIMICKNJC; // 0x72
		::System::Boolean CFMGAMCOAGO; // 0x73
		::System::Single LOPDFKFNJJO; // 0x74
		::System::Single MMODENPAIDN; // 0x78
		::System::Byte _padding1[0x4];
		::UnityEngine::Animation* HGCBBMGHECB; // 0x80
		::DG::Tweening::Tweener* JPGAPBKEBMB; // 0x88
		::DG::Tweening::TweenCallback* ENBPFHGDLOG; // 0x90
		::System::Int32 removeIndex; // 0x98
		::System::Int32 _EBAOIDLOFHJ_k__BackingField; // 0x9C
		::UnityEngine::UI::Text* KPMDHADAINF; // 0xA0
		::System::UInt32 CJIHKEHNEFN; // 0xA8
		::System::Byte _padding2[0x4];
		::BBGBBECMGGA* DDDLNKBLJMO; // 0xB0
		::System::Int32 HMLNFPBBFIL; // 0xB8
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::DLDPEBOMLKJ*>* LPEFNAALALB; // 0xC0
		::UnityEngine::Animation* BAOHECJFCPI; // 0xC8
		::Foundation::Coroutine::CoroutineHandle NKNBDNFLNBM; // 0xD0
		::System::Byte _padding4[0x4];
		::System::Action* DNIKPNNLCIN; // 0xD8
		::System::Int32 HNLOIBMFCAP; // 0xE0
		::System::Byte _padding5[0x4];
		::System::Action* FCNLDELBFNM; // 0xE8
		::DG::Tweening::Core::DOGetter_1<::System::Single>* NEJDOEADPJH; // 0xF0
		::DG::Tweening::Core::DOSetter_1<::System::Single>* GOONDFHEFDI; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON__CCTOR_OFFSET))();
		}

		::System::Int32 get_BuffID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_GET_BUFFID_OFFSET))(this);
		}

		::System::Int32 get_BuffNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_GET_BUFFNUMBER_OFFSET))(this);
		}

		::System::Void SetupView(::System::Int32 BONJPKKOKFK, ::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Int32 HEGPKKKMDMJ, ::System::Boolean EHBHBNCJBEA, ::System::Boolean EIMELOKAGJD, ::System::Boolean PDDBLDAMFCK, ::System::Action* EBKNDCDKOGD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Battle::Entity*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_SETUPVIEW_OFFSET))(this, BONJPKKOKFK, FJMKJNLDGLJ, HEGPKKKMDMJ, EHBHBNCJBEA, EIMELOKAGJD, PDDBLDAMFCK, EBKNDCDKOGD);
		}

		::System::Void OnRemove(::System::Action* PLKLDCKINMA, ::System::Boolean KBFLMFGIMMM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_ONREMOVE_OFFSET))(this, PLKLDCKINMA, KBFLMFGIMMM);
		}

		::System::Void Interrupt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_INTERRUPT_OFFSET))(this);
		}

		::System::Void SetupMoreState(::System::Boolean EHBHBNCJBEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_SETUPMORESTATE_OFFSET))(this, EHBHBNCJBEA);
		}

		::System::Boolean GetIsMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_GETISMORE_OFFSET))(this);
		}

		::System::Boolean SwitchToBuff(::System::Int32 BONJPKKOKFK)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_SWITCHTOBUFF_OFFSET))(this, BONJPKKOKFK);
		}

		::System::Void ReplaceBuffImmediate(::MoleMole::Battle::Entity* FJMKJNLDGLJ, ::System::Int32 BONJPKKOKFK, ::System::Boolean LHLLKHPHAEC, ::System::Action* EBKNDCDKOGD)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_REPLACEBUFFIMMEDIATE_OFFSET))(this, FJMKJNLDGLJ, BONJPKKOKFK, LHLLKHPHAEC, EBKNDCDKOGD);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_TICK_OFFSET))(this);
		}

		::System::Void EnableNumberText(::System::Boolean GBKFBFNDLCL)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_ENABLENUMBERTEXT_OFFSET))(this, GBKFBFNDLCL);
		}

		::System::Void RefreshNumber()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_REFRESHNUMBER_OFFSET))(this);
		}

		::System::Void ResetNumber()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_RESETNUMBER_OFFSET))(this);
		}

		::System::Void SetCustomNum(::System::Int32 GDOBBAFEILN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_SETCUSTOMNUM_OFFSET))(this, GDOBBAFEILN);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_ONDESTROY_OFFSET))(this);
		}

		::System::Void MFDGNGGNLBF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_MFDGNGGNLBF_OFFSET))(this);
		}

		::System::Void IHECJJJFGBB(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_IHECJJJFGBB_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void FODEKIEDNHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_FODEKIEDNHF_OFFSET))(this);
		}

		::System::Single PEODMIHCCBO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_PEODMIHCCBO_OFFSET))(this);
		}

		::System::Void AENGONAEFPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_AENGONAEFPC_OFFSET))(this);
		}

		::System::Boolean MGFEGOBPAAG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_MGFEGOBPAAG_OFFSET))(this);
		}

		::System::Single DHDBLLGBAKF()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_DHDBLLGBAKF_OFFSET))(this);
		}

		::System::Void LNMBDNLGLGI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_LNMBDNLGLGI_OFFSET))(this);
		}

		::System::Void BNNNLFMPBCI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_BNNNLFMPBCI_OFFSET))(this);
		}

		::DG::Tweening::Tweener* DMFFKLGDAKC(::System::Single DOCGPJJEDPL, ::System::Single HNADDAHLIFJ)
		{
			return ((::DG::Tweening::Tweener*(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_DMFFKLGDAKC_OFFSET))(this, DOCGPJJEDPL, HNADDAHLIFJ);
		}

		::System::Void LDGLFLEKKJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_LDGLFLEKKJB_OFFSET))(this);
		}

		::System::Int32 NPFDCPFDFKJ()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_NPFDCPFDFKJ_OFFSET))(this);
		}

		::System::Void LJJLEFBAEJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_LJJLEFBAEJC_OFFSET))(this);
		}

		::System::Void DGOPHPDMBAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_DGOPHPDMBAJ_OFFSET))(this);
		}

		::System::Void KJLBIAPOFHD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_KJLBIAPOFHD_OFFSET))(this);
		}

		::System::Boolean BODCAGFHOHA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_BODCAGFHOHA_OFFSET))(this);
		}

		::System::Void DKGIEDALHMO(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_DKGIEDALHMO_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void PNOIIBDNIOP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_PNOIIBDNIOP_OFFSET))(this);
		}

		::System::Void PJKPJAGNGHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_PJKPJAGNGHE_OFFSET))(this);
		}

		::System::Void EAJDAAGPMMG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_EAJDAAGPMMG_OFFSET))(this);
		}

		::System::Void PLHBPDLDNGE(::DLDPEBOMLKJ* PKAJGHEPCKP)
		{
			return ((::System::Void(*)(::PVOID, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_PLHBPDLDNGE_OFFSET))(this, PKAJGHEPCKP);
		}

		::System::Void MEJNKOKACNN(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOBUFFICON_MEJNKOKACNN_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}

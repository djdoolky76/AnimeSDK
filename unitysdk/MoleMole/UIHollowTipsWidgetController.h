#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/MoleMole/UIHollowTipsWidgetController_ProgressRedirect.h"

class GBAKCPPOCKF;
class HINBKIBBLJK;
namespace DG::Tweening { class Tweener; }
namespace MoleMole { class UIControlReference; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }

#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ADDONCLOSE_OFFSET UNITYSDK_OFFSET(0x1C0B0E00)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_CLOSETIP_OFFSET UNITYSDK_OFFSET(0x1C0AE2B0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_DOANIMATION_OFFSET UNITYSDK_OFFSET(0x1C0AE550)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_GDHPKHMCICO_OFFSET UNITYSDK_OFFSET(0x1C0B10E0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_GOKECPEKPAA_OFFSET UNITYSDK_OFFSET(0x1C0AEDB0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ODCEJEFJHJC_OFFSET UNITYSDK_OFFSET(0x1C0AE3C0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_OMLLHFBFFMM_OFFSET UNITYSDK_OFFSET(0x1C0B10D0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C0AE0F0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1C0AE210)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C0AE180)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C0ADF50)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SETCLOSEACTION_OFFSET UNITYSDK_OFFSET(0x1C0B0DB0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWCHALLENGE_OFFSET UNITYSDK_OFFSET(0x1C0AEFF0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWNORMALTIPS_OFFSET UNITYSDK_OFFSET(0x1C0B0900)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWTIPS_1_OFFSET UNITYSDK_OFFSET(0x1C0AEEE0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWTIPS_2_OFFSET UNITYSDK_OFFSET(0x1C0B0D10)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWTIPS_OFFSET UNITYSDK_OFFSET(0x1C0AE9B0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_STOPAUTOCLOSE_OFFSET UNITYSDK_OFFSET(0x1C0AE360)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0B0EB0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C0B0F10)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1C0B0FA0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C0B0FB0)
#define MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C0B1040)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowTipsWidgetController_TypeDefinitionIndex = 54643;

	class UIHollowTipsWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::HINBKIBBLJK* _view; // 0x2B8
		::System::Single DOFHAGHOLEL; // 0x2C0
		::System::Byte _padding0[0x4];
		::DG::Tweening::Tweener* DIGEHBMPOOE; // 0x2C8
		::UnityEngine::RectTransform* DDIOHNCHOFJ; // 0x2D0
		::Foundation::Coroutine::CoroutineHandle LOAAJPBHDGL; // 0x2D8
		::System::Byte _padding1[0x4];
		::UnityEngine::UI::HorizontalLayoutGroup* DBDOLGADIIO; // 0x2E0
		::GBAKCPPOCKF* BMGHOAPOMMH; // 0x2E8
		::System::Action* BEMNDIHHNEI; // 0x2F0
		::System::Action* HNHAOKIOIHC; // 0x2F8
		::Foundation::Coroutine::CoroutineHandle PPKBPNNBJLB; // 0x300

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void CloseTip(::System::Boolean blend)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_CLOSETIP_OFFSET))(this, blend);
		}

		::System::Void StopAutoClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_STOPAUTOCLOSE_OFFSET))(this);
		}

		::System::Void DoAnimation(::UnityEngine::UI::VerticalLayoutGroup* missionLayout)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VerticalLayoutGroup*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_DOANIMATION_OFFSET))(this, missionLayout);
		}

		::System::Void ShowHollowTips(::System::String* key, ::System::Boolean showIcon, ::System::Boolean finish, ::UnityEngine::RectTransform* viewHollowTip)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWTIPS_OFFSET))(this, key, showIcon, finish, viewHollowTip);
		}

		::System::Void ShowHollowTips_1(::UnityEngine::UI::VerticalLayoutGroup* layout, ::GBAKCPPOCKF* data, ::UnityEngine::RectTransform* viewHollowTip)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VerticalLayoutGroup*, ::GBAKCPPOCKF*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWTIPS_1_OFFSET))(this, layout, data, viewHollowTip);
		}

		::System::Void ShowHollowTips_2(::UnityEngine::UI::VerticalLayoutGroup* layout, ::GBAKCPPOCKF* data, ::UnityEngine::RectTransform* viewHollowTip, ::System::Boolean playAnim)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VerticalLayoutGroup*, ::GBAKCPPOCKF*, ::UnityEngine::RectTransform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWTIPS_2_OFFSET))(this, layout, data, viewHollowTip, playAnim);
		}

		::System::Void ShowHollowChallenge(::UnityEngine::UI::VerticalLayoutGroup* missionLayout, ::GBAKCPPOCKF* data, ::UnityEngine::RectTransform* maxTransform, ::MoleMole::UIHollowTipsWidgetController_ProgressRedirect tempProgress)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VerticalLayoutGroup*, ::GBAKCPPOCKF*, ::UnityEngine::RectTransform*, ::MoleMole::UIHollowTipsWidgetController_ProgressRedirect))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWCHALLENGE_OFFSET))(this, missionLayout, data, maxTransform, tempProgress);
		}

		::System::Void ShowHollowNormalTips(::UnityEngine::UI::VerticalLayoutGroup* missionLayout, ::GBAKCPPOCKF* data, ::UnityEngine::RectTransform* maxTransform)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VerticalLayoutGroup*, ::GBAKCPPOCKF*, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SHOWHOLLOWNORMALTIPS_OFFSET))(this, missionLayout, data, maxTransform);
		}

		::System::Void SetCloseAction(::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_SETCLOSEACTION_OFFSET))(this, callback);
		}

		::System::Void AddOnClose(::System::Action* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ADDONCLOSE_OFFSET))(this, callback);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void ODCEJEFJHJC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_ODCEJEFJHJC_OFFSET))(this);
		}

		::System::Void GOKECPEKPAA(::System::Boolean LJCMNCLDIBP, ::System::Boolean KBFLMFGIMMM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_GOKECPEKPAA_OFFSET))(this, LJCMNCLDIBP, KBFLMFGIMMM);
		}

		::System::Void OMLLHFBFFMM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_OMLLHFBFFMM_OFFSET))(this);
		}

		::System::Void GDHPKHMCICO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWTIPSWIDGETCONTROLLER_GDHPKHMCICO_OFFSET))(this);
		}
	};
}

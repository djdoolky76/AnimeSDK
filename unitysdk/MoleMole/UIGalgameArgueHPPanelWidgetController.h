#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class JCDKDPFBJEG;
class JGCMKBMCLHO;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGalgameArgueHPPanelWidgetController_ArgueHPPanelParam; }
namespace MoleMole { class UIGalgameArgueHPPanelWidgetController_ArgueNamePanelParam; }
namespace MoleMole { class UIGalgameArgueHPWidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x19412810)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_DHIBABNOGKF_OFFSET UNITYSDK_OFFSET(0x194137C0)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_GET_ARGUEAVATARNAMEANIM_OFFSET UNITYSDK_OFFSET(0x19412880)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_GET_HPTOPROOT_OFFSET UNITYSDK_OFFSET(0x19412770)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_INITNAMEPANEL_OFFSET UNITYSDK_OFFSET(0x19413890)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_INITPANEL_OFFSET UNITYSDK_OFFSET(0x194132F0)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_MGEOOEDGFBP_OFFSET UNITYSDK_OFFSET(0x19412DD0)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_NKKHLMLGECL_OFFSET UNITYSDK_OFFSET(0x19413380)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19412920)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x194132A0)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x194129C0)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_SETARGUENAMEPANELVISIBLE_OFFSET UNITYSDK_OFFSET(0x19413040)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_SETHEALTH_OFFSET UNITYSDK_OFFSET(0x19413E70)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_SETPLAYERNAME_OFFSET UNITYSDK_OFFSET(0x19413BE0)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19413EE0)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19413FC0)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x19414060)
#define MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x194140F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgameArgueHPPanelWidgetController_TypeDefinitionIndex = 77341;

	class UIGalgameArgueHPPanelWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Collections::Generic::List_1<::MoleMole::UIGalgameArgueHPWidgetController*>* IOMBCIHCEME; // 0x2B8
		::System::Int32 GDJCIADGLIC; // 0x2C0
		::System::Int32 IHNLHEGJKMD; // 0x2C4
		::System::Boolean CEBPGPIHABF; // 0x2C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_HPTopRoot()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_GET_HPTOPROOT_OFFSET))(this);
		}

		::JCDKDPFBJEG* get_ArgueAvatarNameAnim()
		{
			return ((::JCDKDPFBJEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_GET_ARGUEAVATARNAMEANIM_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void InitPanel(::MoleMole::UIGalgameArgueHPPanelWidgetController_ArgueHPPanelParam* panelParam)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGalgameArgueHPPanelWidgetController_ArgueHPPanelParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_INITPANEL_OFFSET))(this, panelParam);
		}

		::System::Void InitNamePanel(::MoleMole::UIGalgameArgueHPPanelWidgetController_ArgueNamePanelParam* namePanelParam)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGalgameArgueHPPanelWidgetController_ArgueNamePanelParam*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_INITNAMEPANEL_OFFSET))(this, namePanelParam);
		}

		::System::Void SetPlayerName(::System::String* displayName)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_SETPLAYERNAME_OFFSET))(this, displayName);
		}

		::System::Void SetArgueNamePanelVisible(::System::Boolean visible)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_SETARGUENAMEPANELVISIBLE_OFFSET))(this, visible);
		}

		::System::Void SetHealth(::System::Int32 newHealth)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_SETHEALTH_OFFSET))(this, newHealth);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void NKKHLMLGECL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_NKKHLMLGECL_OFFSET))(this);
		}

		::System::Void DHIBABNOGKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_DHIBABNOGKF_OFFSET))(this);
		}

		::JGCMKBMCLHO* ALEDLFCFHEK()
		{
			return ((::JGCMKBMCLHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}

		::System::Void MGEOOEDGFBP(::System::Boolean PLNCEOANOJJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPPANELWIDGETCONTROLLER_MGEOOEDGFBP_OFFSET))(this, PLNCEOANOJJ);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class JNHKEENAHLC;
class KPEFKHOIJBG;
class PCCPAGAPAFG;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }

#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x193A0A30)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_CLEARSLOT_OFFSET UNITYSDK_OFFSET(0x193A0BA0)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x193A07D0)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x193A0870)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_PLAYHIGHLIGHTRED_OFFSET UNITYSDK_OFFSET(0x193A0E30)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_SETINFOTEXT_OFFSET UNITYSDK_OFFSET(0x193A0FA0)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_SETMASKSTATE_OFFSET UNITYSDK_OFFSET(0x193A0ED0)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_SETRECOMMENDHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0x193A0D60)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_SETSELECTED_OFFSET UNITYSDK_OFFSET(0x193A0C90)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_UPDATESLOTDATA_OFFSET UNITYSDK_OFFSET(0x193A0AA0)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x193A1050)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x193A10B0)
#define MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x193A1150)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPrepareItemWidgetController_TypeDefinitionIndex = 68014;

	class UIZenkovPrepareItemWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void UpdateSlotData(::JNHKEENAHLC* viewData, ::System::Boolean isLocked, ::KPEFKHOIJBG* dropTarget, ::System::String* emptyBgPath, ::System::String* emptyLabel)
		{
			return ((::System::Void(*)(::PVOID, ::JNHKEENAHLC*, ::System::Boolean, ::KPEFKHOIJBG*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_UPDATESLOTDATA_OFFSET))(this, viewData, isLocked, dropTarget, emptyBgPath, emptyLabel);
		}

		::System::Void ClearSlot(::KPEFKHOIJBG* dropTarget, ::System::String* emptyBgPath, ::System::String* emptyLabel)
		{
			return ((::System::Void(*)(::PVOID, ::KPEFKHOIJBG*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_CLEARSLOT_OFFSET))(this, dropTarget, emptyBgPath, emptyLabel);
		}

		::System::Void SetSelected(::System::Boolean selected)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_SETSELECTED_OFFSET))(this, selected);
		}

		::System::Void SetRecommendHighlight(::System::Boolean show)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_SETRECOMMENDHIGHLIGHT_OFFSET))(this, show);
		}

		::System::Void PlayHighlightRed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_PLAYHIGHLIGHTRED_OFFSET))(this);
		}

		::System::Void SetMaskState(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_SETMASKSTATE_OFFSET))(this, active);
		}

		::System::Void SetInfoText(::System::String* text)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_SETINFOTEXT_OFFSET))(this, text);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::PCCPAGAPAFG* ALEDLFCFHEK()
		{
			return ((::PCCPAGAPAFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREITEMWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

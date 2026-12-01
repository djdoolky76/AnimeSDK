#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class IFICPFPMKLF;
class KICNGBEOMDI;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1B5FF560)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_GET_CLICKBUTTON_OFFSET UNITYSDK_OFFSET(0x1B5FF490)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B5FF5D0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B5FF670)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_REFRESHFINAL_OFFSET UNITYSDK_OFFSET(0x1B5FF9E0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_REFRESHNORMAL_OFFSET UNITYSDK_OFFSET(0x1B5FF910)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x1B5FF830)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5FFAB0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B5FFB10)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B5FFBB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTastyRewardItemWidgetController_TypeDefinitionIndex = 79548;

	class UIActivityTastyRewardItemWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::EBCLJGKEICM* get_ClickButton()
		{
			return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_GET_CLICKBUTTON_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetActive(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_SETACTIVE_OFFSET))(this, active);
		}

		::System::Void RefreshNormal(::KICNGBEOMDI* reward, ::System::Boolean taken, ::UnityEngine::Events::UnityAction* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::KICNGBEOMDI*, ::System::Boolean, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_REFRESHNORMAL_OFFSET))(this, reward, taken, onClick);
		}

		::System::Void RefreshFinal(::KICNGBEOMDI* reward, ::System::Boolean taken, ::System::Action* openWallpaper)
		{
			return ((::System::Void(*)(::PVOID, ::KICNGBEOMDI*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_REFRESHFINAL_OFFSET))(this, reward, taken, openWallpaper);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::IFICPFPMKLF* ALEDLFCFHEK()
		{
			return ((::IFICPFPMKLF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

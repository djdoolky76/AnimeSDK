#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BFKKFJDPDCK;
class CNNJFLMAOIE;
class GBHCMBOFFDL;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class String; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x15825C60)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_GETTABBUTTON_OFFSET UNITYSDK_OFFSET(0x15825EE0)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x15825A00)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x15825AA0)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_SETAVATAR_OFFSET UNITYSDK_OFFSET(0x15825CD0)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_SETNOTIFICATIONNODE_OFFSET UNITYSDK_OFFSET(0x15825D80)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_SETTABNAME_OFFSET UNITYSDK_OFFSET(0x15825E30)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15825F80)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x15825FE0)
#define MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x15826080)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightCombatTabWidgetController_TypeDefinitionIndex = 87393;

	class UIScaryNightCombatTabWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetAvatar(::GBHCMBOFFDL* avatar)
		{
			return ((::System::Void(*)(::PVOID, ::GBHCMBOFFDL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_SETAVATAR_OFFSET))(this, avatar);
		}

		::System::Void SetNotificationNode(::CNNJFLMAOIE* node)
		{
			return ((::System::Void(*)(::PVOID, ::CNNJFLMAOIE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_SETNOTIFICATIONNODE_OFFSET))(this, node);
		}

		::System::Void SetTabName(::System::String* tabName)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_SETTABNAME_OFFSET))(this, tabName);
		}

		::UnityEngine::UI::Extension::UITabButton* GetTabButton()
		{
			return ((::UnityEngine::UI::Extension::UITabButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_GETTABBUTTON_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::BFKKFJDPDCK* ALEDLFCFHEK()
		{
			return ((::BFKKFJDPDCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCOMBATTABWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

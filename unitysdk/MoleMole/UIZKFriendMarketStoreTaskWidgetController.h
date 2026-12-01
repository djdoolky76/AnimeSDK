#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class IAEGLICKBDN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1938AC50)
#define MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1938A9F0)
#define MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1938AA90)
#define MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1938ACC0)
#define MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1938AD20)
#define MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1938ADC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKFriendMarketStoreTaskWidgetController_TypeDefinitionIndex = 42713;

	class UIZKFriendMarketStoreTaskWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::IAEGLICKBDN* ALEDLFCFHEK()
		{
			return ((::IAEGLICKBDN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETSTORETASKWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

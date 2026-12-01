#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class KAFIGIKACNP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1BA2C610)
#define MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BA2C3B0)
#define MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BA2C450)
#define MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA2C680)
#define MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BA2C6E0)
#define MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BA2C780)

namespace MoleMole
{
	inline static constexpr unsigned int UIBallGameIconCardRowWrapperWidgetController_TypeDefinitionIndex = 86183;

	class UIBallGameIconCardRowWrapperWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::KAFIGIKACNP* ALEDLFCFHEK()
		{
			return ((::KAFIGIKACNP*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBALLGAMEICONCARDROWWRAPPERWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

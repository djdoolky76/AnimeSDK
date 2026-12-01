#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class OMNHNEHEPHD;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1AA474B0)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1AA47250)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1AA472F0)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA47520)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1AA47580)
#define MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1AA47620)

namespace MoleMole
{
	inline static constexpr unsigned int UIScaryNightChallengeRoleDataWidgetController_TypeDefinitionIndex = 87057;

	class UIScaryNightChallengeRoleDataWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::OMNHNEHEPHD* ALEDLFCFHEK()
		{
			return ((::OMNHNEHEPHD*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCARYNIGHTCHALLENGEROLEDATAWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

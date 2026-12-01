#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BCJGPAAAGOA;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1CDAA490)
#define MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1CDAA230)
#define MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CDAA2D0)
#define MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDAA500)
#define MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1CDAA560)
#define MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CDAA600)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralRoleSkinPackNameplateWidgetController_TypeDefinitionIndex = 76864;

	class UIGeneralRoleSkinPackNameplateWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::BCJGPAAAGOA* ALEDLFCFHEK()
		{
			return ((::BCJGPAAAGOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALROLESKINPACKNAMEPLATEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

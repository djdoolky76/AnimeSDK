#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class LFPJCIBKALB;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1B345880)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B3455B0)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1B3458F0)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B345650)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B345990)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_REALSETACTIVESAFELY_OFFSET UNITYSDK_OFFSET(0x1B345550)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B345A30)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B345A90)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1B345B30)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B345BC0)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B345C60)
#define MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_REALSETACTIVESAFELY_OFFSET UNITYSDK_OFFSET(0x1B345C70)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovSearchWidgetController_TypeDefinitionIndex = 48335;

	class UIBangkovSearchWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void RealSetActiveSafely(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_REALSETACTIVESAFELY_OFFSET))(this, active);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_RealSetActiveSafely(::System::Boolean P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER___BASE_REALSETACTIVESAFELY_OFFSET))(this, P0);
		}

		::LFPJCIBKALB* ALEDLFCFHEK()
		{
			return ((::LFPJCIBKALB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVSEARCHWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

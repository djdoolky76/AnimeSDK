#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GAOEPMNNKCN;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1D381E40)
#define MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_OLJLMPIBGEC_OFFSET UNITYSDK_OFFSET(0x1D381EB0)
#define MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D381BD0)
#define MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1D381C70)
#define MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_SETHPAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1D382010)
#define MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3822E0)
#define MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D382340)
#define MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1D3823E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgameArgueHPWidgetController_TypeDefinitionIndex = 83133;

	class UIGalgameArgueHPWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetHPAvailable(::System::Boolean isAvailable)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_SETHPAVAILABLE_OFFSET))(this, isAvailable);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void OLJLMPIBGEC(::System::Boolean FDGNPMFKDBK)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_OLJLMPIBGEC_OFFSET))(this, FDGNPMFKDBK);
		}

		::GAOEPMNNKCN* ALEDLFCFHEK()
		{
			return ((::GAOEPMNNKCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEARGUEHPWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

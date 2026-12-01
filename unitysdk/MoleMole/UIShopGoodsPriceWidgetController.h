#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class LABKMCEOAKA;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x18716EC0)
#define MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18716C60)
#define MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18716D00)
#define MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18716F30)
#define MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x18716F90)
#define MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x18717030)

namespace MoleMole
{
	inline static constexpr unsigned int UIShopGoodsPriceWidgetController_TypeDefinitionIndex = 51789;

	class UIShopGoodsPriceWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::LABKMCEOAKA* ALEDLFCFHEK()
		{
			return ((::LABKMCEOAKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISHOPGOODSPRICEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}

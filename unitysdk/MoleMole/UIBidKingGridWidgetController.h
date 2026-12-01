#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIIrregularGridItemWidgetController.h"

class ECHMIAHHLDD;
namespace MoleMole { class MonoUIIrregularGrid_IItemLayoutData; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A7FC8E0)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONGRIDITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A7FCA10)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A7FC970)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A7FC810)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A7FC870)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7FCA60)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A7FCA70)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONGRIDITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A7FCB00)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A7FCBA0)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A7FCCA0)
#define MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A7FCD30)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingGridWidgetController_TypeDefinitionIndex = 90867;

	class UIBidKingGridWidgetController : public ::MoleMole::UIIrregularGridItemWidgetController
	{
	public:
		::ECHMIAHHLDD* _view; // 0x2E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnGridItemUpdate(::MoleMole::MonoUIIrregularGrid_IItemLayoutData* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER_ONGRIDITEMUPDATE_OFFSET))(this, data, init);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnGridItemUpdate(::MoleMole::MonoUIIrregularGrid_IItemLayoutData* P0, ::System::Boolean P1)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONGRIDITEMUPDATE_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGGRIDWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}
	};
}

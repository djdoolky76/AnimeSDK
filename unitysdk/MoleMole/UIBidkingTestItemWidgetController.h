#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIIrregularGridItemWidgetController.h"

class ANKGEMACENP;
namespace MoleMole { class MonoUIIrregularGrid_IItemLayoutData; }
namespace MoleMole { class UIControlReference; }

#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A9E8390)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_ONGRIDITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A9E84C0)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A9E8420)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A9E81E0)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9E8510)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A9E8520)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER___BASE_ONGRIDITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A9E85B0)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A9E8650)
#define MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A9E8750)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidkingTestItemWidgetController_TypeDefinitionIndex = 92938;

	class UIBidkingTestItemWidgetController : public ::MoleMole::UIIrregularGridItemWidgetController
	{
	public:
		::ANKGEMACENP* _view; // 0x2E0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void OnGridItemUpdate(::MoleMole::MonoUIIrregularGrid_IItemLayoutData* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER_ONGRIDITEMUPDATE_OFFSET))(this, data, init);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnGridItemUpdate(::MoleMole::MonoUIIrregularGrid_IItemLayoutData* P0, ::System::Boolean P1)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUIIrregularGrid_IItemLayoutData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER___BASE_ONGRIDITEMUPDATE_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTESTITEMWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}
	};
}

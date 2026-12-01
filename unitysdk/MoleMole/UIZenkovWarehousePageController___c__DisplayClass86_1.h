#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
namespace MoleMole { class UIBangkovBagSubPanelWidgetController; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_1__CTOR_OFFSET UNITYSDK_OFFSET(0x13799EB0)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_1__FOCUSWAREHOUSEBRINGINITEM_B__2_OFFSET UNITYSDK_OFFSET(0x13799EC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c__DisplayClass86_1_TypeDefinitionIndex = 57594;

	template <typename T>
	class UIZenkovWarehousePageController___c__DisplayClass86_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::MoleMole::UIBangkovBagSubPanelWidgetController* widget; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_1__CTOR_OFFSET))(this);
		}

		::System::Void _FocusWarehouseBringinItem_b__2(::FNNGPGNPAME* iconController)
		{
			return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS86_1__FOCUSWAREHOUSEBRINGINITEM_B__2_OFFSET))(this, iconController);
		}
	};
}

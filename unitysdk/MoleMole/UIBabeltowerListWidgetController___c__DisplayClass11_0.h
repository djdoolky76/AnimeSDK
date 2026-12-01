#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ADBHNHNJCDN.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBabeltowerListWidgetController; }

#define MOLEMOLE_UIBABELTOWERLISTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3296C0)
#define MOLEMOLE_UIBABELTOWERLISTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1B3296D0)
#define MOLEMOLE_UIBABELTOWERLISTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x1B329740)

namespace MoleMole
{
	inline static constexpr unsigned int UIBabeltowerListWidgetController___c__DisplayClass11_0_TypeDefinitionIndex = 45435;

	class UIBabeltowerListWidgetController___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::MoleMole::UIBabeltowerListWidgetController* __4__this; // 0x10
		::System::Int32 index; // 0x18
		::ADBHNHNJCDN data; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERLISTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERLISTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHVIEW_B__0_OFFSET))(this);
		}

		::System::Void _RefreshView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBABELTOWERLISTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHVIEW_B__1_OFFSET))(this);
		}
	};
}

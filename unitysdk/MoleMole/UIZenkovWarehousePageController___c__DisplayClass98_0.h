#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovWarehousePageController; }
namespace System { class Action; }

#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS98_0__CTOR_OFFSET UNITYSDK_OFFSET(0x10D16B40)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS98_0__ONTABINDEXCHANGED_B__0_OFFSET UNITYSDK_OFFSET(0x10D16B50)
#define MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS98_0__ONTABINDEXCHANGED_B__1_OFFSET UNITYSDK_OFFSET(0x10D16EF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWarehousePageController___c__DisplayClass98_0_TypeDefinitionIndex = 57596;

	class UIZenkovWarehousePageController___c__DisplayClass98_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWarehousePageController* __4__this; // 0x10
		::System::Action* __9__1; // 0x18
		::System::Boolean tipsWasOpen; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 generation; // 0x24
		::System::Int32 index; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS98_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnTabIndexChanged_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS98_0__ONTABINDEXCHANGED_B__0_OFFSET))(this);
		}

		::System::Void _OnTabIndexChanged_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWAREHOUSEPAGECONTROLLER___C__DISPLAYCLASS98_0__ONTABINDEXCHANGED_B__1_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIComposeItemPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UICOMPOSEITEMPOPWINDOWCONTROLLER___C__DISPLAYCLASS58_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19147BB0)
#define MOLEMOLE_UICOMPOSEITEMPOPWINDOWCONTROLLER___C__DISPLAYCLASS58_0__SENDDATA_B__0_OFFSET UNITYSDK_OFFSET(0x19147BC0)
#define MOLEMOLE_UICOMPOSEITEMPOPWINDOWCONTROLLER___C__DISPLAYCLASS58_0__SENDDATA_B__1_OFFSET UNITYSDK_OFFSET(0x19147DA0)
#define MOLEMOLE_UICOMPOSEITEMPOPWINDOWCONTROLLER___C__DISPLAYCLASS58_0__SENDDATA_B__2_OFFSET UNITYSDK_OFFSET(0x19147F80)

namespace MoleMole
{
	inline static constexpr unsigned int UIComposeItemPopWindowController___c__DisplayClass58_0_TypeDefinitionIndex = 90452;

	class UIComposeItemPopWindowController___c__DisplayClass58_0 : public ::System::Object
	{
	public:
		::MoleMole::UIComposeItemPopWindowController* __4__this; // 0x10
		::System::Int32 itemId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMPOSEITEMPOPWINDOWCONTROLLER___C__DISPLAYCLASS58_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendData_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMPOSEITEMPOPWINDOWCONTROLLER___C__DISPLAYCLASS58_0__SENDDATA_B__0_OFFSET))(this);
		}

		::System::Void _SendData_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMPOSEITEMPOPWINDOWCONTROLLER___C__DISPLAYCLASS58_0__SENDDATA_B__1_OFFSET))(this);
		}

		::System::Void _SendData_b__2(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* itemDataList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMPOSEITEMPOPWINDOWCONTROLLER___C__DISPLAYCLASS58_0__SENDDATA_B__2_OFFSET))(this, itemDataList);
		}
	};
}

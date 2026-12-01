#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelExQteFeverV3ChildWindowController; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_UIINLEVELEXQTEFEVERV3CHILDWINDOWCONTROLLER___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C265830)
#define MOLEMOLE_UIINLEVELEXQTEFEVERV3CHILDWINDOWCONTROLLER___C__DISPLAYCLASS27_0__UPGRADEBYLEVEL_B__0_OFFSET UNITYSDK_OFFSET(0x1C265840)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelExQteFeverV3ChildWindowController___c__DisplayClass27_0_TypeDefinitionIndex = 69308;

	class UIInLevelExQteFeverV3ChildWindowController___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Int32, ::System::Boolean>* callback; // 0x10
		::MoleMole::UIInLevelExQteFeverV3ChildWindowController* __4__this; // 0x18
		::System::Boolean force; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 toLevel; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELEXQTEFEVERV3CHILDWINDOWCONTROLLER___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _UpgradeByLevel_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELEXQTEFEVERV3CHILDWINDOWCONTROLLER___C__DISPLAYCLASS27_0__UPGRADEBYLEVEL_B__0_OFFSET))(this);
		}
	};
}

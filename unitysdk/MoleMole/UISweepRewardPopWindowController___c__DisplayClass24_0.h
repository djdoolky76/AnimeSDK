#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRoleSelectPageContext; }
namespace MoleMole { class UISweepRewardPopWindowController; }

#define MOLEMOLE_UISWEEPREWARDPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12B41BD0)
#define MOLEMOLE_UISWEEPREWARDPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__GODEVELOP_B__0_OFFSET UNITYSDK_OFFSET(0x12B41BE0)

namespace MoleMole
{
	inline static constexpr unsigned int UISweepRewardPopWindowController___c__DisplayClass24_0_TypeDefinitionIndex = 63101;

	class UISweepRewardPopWindowController___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::MoleMole::UISweepRewardPopWindowController* __4__this; // 0x10
		::MoleMole::UIRoleSelectPageContext* roleSelectContext; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISWEEPREWARDPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Void _GoDevelop_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISWEEPREWARDPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_0__GODEVELOP_B__0_OFFSET))(this);
		}
	};
}

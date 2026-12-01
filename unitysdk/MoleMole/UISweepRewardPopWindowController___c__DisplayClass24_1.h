#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRoleSelectPageContext; }
namespace MoleMole { class UISweepRewardPopWindowController; }

#define MOLEMOLE_UISWEEPREWARDPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1CCE00)
#define MOLEMOLE_UISWEEPREWARDPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_1__GODEVELOP_B__1_OFFSET UNITYSDK_OFFSET(0x1A1CCE10)

namespace MoleMole
{
	inline static constexpr unsigned int UISweepRewardPopWindowController___c__DisplayClass24_1_TypeDefinitionIndex = 63102;

	template <typename T>
	class UISweepRewardPopWindowController___c__DisplayClass24_1 : public ::System::Object
	{
	public:
		::MoleMole::UIRoleSelectPageContext* roleSelectContext; // 0x10
		::MoleMole::UISweepRewardPopWindowController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISWEEPREWARDPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_1__CTOR_OFFSET))(this);
		}

		::System::Void _GoDevelop_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISWEEPREWARDPOPWINDOWCONTROLLER___C__DISPLAYCLASS24_1__GODEVELOP_B__1_OFFSET))(this);
		}
	};
}

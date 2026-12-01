#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovBagPopWindowController; }

#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS213_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14FB5F80)
#define MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS213_0__ONCLICKBANGKOVITEMIMPL_B__0_OFFSET UNITYSDK_OFFSET(0x14FB5F90)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagPopWindowController___c__DisplayClass213_0_TypeDefinitionIndex = 86276;

	class UIZenkovBagPopWindowController___c__DisplayClass213_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovBagPopWindowController* __4__this; // 0x10
		::System::Boolean isConsoleBagItemInfo; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 gen; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS213_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickBangkovItemImpl_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGPOPWINDOWCONTROLLER___C__DISPLAYCLASS213_0__ONCLICKBANGKOVITEMIMPL_B__0_OFFSET))(this);
		}
	};
}

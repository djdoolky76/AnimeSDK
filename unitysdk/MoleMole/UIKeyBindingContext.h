#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/LGMFMLMPIKN.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NHILNBPLEBK.h"

#define MOLEMOLE_UIKEYBINDINGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18838650)

namespace MoleMole
{
	inline static constexpr unsigned int UIKeyBindingContext_TypeDefinitionIndex = 41781;

	class UIKeyBindingContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Boolean HasLogicButtonOverride; // 0x28
		::System::Boolean IsLocked; // 0x29
		::System::Byte _padding0[0x2];
		::KOMHJMBIHHL SettingContentType; // 0x2C
		::MoleMole::LogicButtonInputType ComboLogicButtonType; // 0x30
		::MoleMole::LogicButtonInputType OriginalMappingLogicButton; // 0x34
		::MoleMole::LogicButtonInputType LogicButtonType; // 0x38
		::NHILNBPLEBK LogicButtonOverrideType; // 0x3C
		::LGMFMLMPIKN InputDevice; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIKEYBINDINGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/ActionBindingScope.h"
#include "unitysdk/miHoYo/HYG/Input/ActionEventType.h"
#include "unitysdk/miHoYo/HYG/Input/ActionSlotId.h"
#include "unitysdk/miHoYo/HYG/Input/InputActionType.h"

#define MIHOYO_HYG_INPUT_ACTIONBINDINGENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB394A90)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ActionBindingEntry_TypeDefinitionIndex = 7305;

	class ActionBindingEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::InputActionType actionType; // 0x10
		::miHoYo::HYG::Input::ActionEventType eventType; // 0x14
		::miHoYo::HYG::Input::ActionBindingScope scope; // 0x18
		::miHoYo::HYG::Input::ActionSlotId targetSlot; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_ACTIONBINDINGENTRY__CTOR_OFFSET))(this);
		}
	};
}

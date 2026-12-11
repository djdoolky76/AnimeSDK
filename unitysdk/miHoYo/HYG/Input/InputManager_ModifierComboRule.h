#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int InputManager_ModifierComboRule_TypeDefinitionIndex = 15485;

	struct alignas(8) InputManager_ModifierComboRule
	{
		::System::String* bindingPath; // 0x10
		::System::String* bindingRelativePath; // 0x18
		::System::String* modifierPath; // 0x20
		::System::String* modifierRelativePath; // 0x28
		::System::Int32 compositeActionHash; // 0x30
	};
}

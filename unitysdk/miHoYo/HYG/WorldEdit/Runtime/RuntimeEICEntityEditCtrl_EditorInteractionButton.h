#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeEICEntityEditCtrl_EditorInteractionButton_TypeDefinitionIndex = 10338;

	struct alignas(8) RuntimeEICEntityEditCtrl_EditorInteractionButton
	{
		::miHoYo::HYG::GameplayTags::GameplayTag InteractTag; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* ButtonText; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag ResultState; // 0x20
	};
}

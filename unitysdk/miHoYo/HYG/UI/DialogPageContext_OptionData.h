#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System { class String; }

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DialogPageContext_OptionData_TypeDefinitionIndex = 10542;

	struct alignas(8) DialogPageContext_OptionData
	{
		::System::String* content; // 0x10
		::System::String* iconPath; // 0x18
		::System::String* iconText; // 0x20
		::System::Int32 style; // 0x28
		::System::Byte _padding0[0x4];
		::System::Action* callback; // 0x30
		::System::UInt32 npcId; // 0x38
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_Widget_NameAndTooltip_TypeDefinitionIndex = 54582;

	struct alignas(8) DebugUI_Widget_NameAndTooltip
	{
		::System::String* name; // 0x10
		::System::String* tooltip; // 0x18
	};
}
